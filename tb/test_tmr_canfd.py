# SPDX-FileCopyrightText: 2026 NK Verif Labs
# SPDX-License-Identifier: MIT

import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge


async def wb_write(dut, addr, data):
    dut.wbs_adr_i.value = addr
    dut.wbs_dat_i.value = data
    dut.wbs_we_i.value = 1
    dut.wbs_sel_i.value = 0xF
    dut.wbs_stb_i.value = 1
    dut.wbs_cyc_i.value = 1
    await RisingEdge(dut.wb_clk_i)
    while int(dut.wbs_ack_o.value) == 0:
        await RisingEdge(dut.wb_clk_i)
    dut.wbs_stb_i.value = 0
    dut.wbs_cyc_i.value = 0
    dut.wbs_we_i.value = 0


async def wb_read(dut, addr):
    dut.wbs_adr_i.value = addr
    dut.wbs_we_i.value = 0
    dut.wbs_sel_i.value = 0xF
    dut.wbs_stb_i.value = 1
    dut.wbs_cyc_i.value = 1
    await RisingEdge(dut.wb_clk_i)
    while int(dut.wbs_ack_o.value) == 0:
        await RisingEdge(dut.wb_clk_i)
    val = int(dut.wbs_dat_o.value)
    dut.wbs_stb_i.value = 0
    dut.wbs_cyc_i.value = 0
    return val


async def init_dut(dut):
    cocotb.start_soon(Clock(dut.wb_clk_i, 20, unit="ns").start())
    dut.wb_rst_i.value = 1
    dut.wbs_stb_i.value = 0
    dut.wbs_cyc_i.value = 0
    dut.wbs_we_i.value = 0
    dut.wbs_sel_i.value = 0
    dut.wbs_dat_i.value = 0
    dut.wbs_adr_i.value = 0
    dut.la_data_in.value = 0
    dut.la_oenb.value = (1 << 128) - 1
    dut.io_in.value = (1 << 5)
    for _ in range(4):
        await RisingEdge(dut.wb_clk_i)
    dut.wb_rst_i.value = 0
    await RisingEdge(dut.wb_clk_i)


@cocotb.test()
async def test_caravel_oeb_and_canfd_tx(dut):
    await init_dut(dut)
    oeb = int(dut.io_oeb.value)
    assert ((oeb >> 5) & 1) == 1, "io_oeb[5] (can_rx) must be input (1)"
    assert ((oeb >> 6) & 1) == 0, "io_oeb[6] (can_tx) must be output (0)"
    assert ((oeb >> 7) & 1) == 0, "io_oeb[7] (fault_irq) must be output (0)"

    await wb_write(dut, 0x08, 0x0008_02A5)
    await wb_write(dut, 0x0C, 0xDEADBEEF)
    await wb_write(dut, 0x10, 0xCAFEBABE)
    await wb_write(dut, 0x00, 0x0000_000F)  # enable + tx_start + fdf + brs

    tx_bits = []
    for _ in range(120):
        await RisingEdge(dut.wb_clk_i)
        try:
            tx_bit = (int(dut.io_out.value) >> 6) & 1
        except ValueError:
            lane = dut.u_tmr_canfd.gen_tmr[0].u_lane
            raise AssertionError(
                f"io_out={dut.io_out.value} state={lane.state.value} bit_idx={lane.bit_idx.value} can_tx={lane.can_tx_o.value}"
            )
        tx_bits.append(tx_bit)
        # Loopback can_tx -> io_in[5]
        dut.io_in.value = (tx_bit << 5)

    stat = await wb_read(dut, 0x04)
    assert (stat & 0x2) != 0, f"Expected tx_done set, got status=0x{stat:08x}"
    assert 0 in tx_bits and 1 in tx_bits, "Expected active CAN-FD frame transitions on can_tx"


@cocotb.test()
async def test_tmr_seu_fault_injection_and_scrub(dut):
    await init_dut(dut)
    await wb_write(dut, 0x08, 0x0008_0555)
    await wb_write(dut, 0x0C, 0x12345678)
    await wb_write(dut, 0x10, 0x9ABCDEF0)
    await wb_write(dut, 0x00, 0x0000_000F)

    # Wait until FSM enters ST_DATA
    for _ in range(30):
        await RisingEdge(dut.wb_clk_i)

    # Inject SEU bit-flip in TMR lane 0 state register
    dut.u_tmr_canfd.gen_tmr[0].u_lane.state.value = 0x7
    await RisingEdge(dut.wb_clk_i)
    await RisingEdge(dut.wb_clk_i)

    tmr_stat = await wb_read(dut, 0x24)
    mismatch_cnt = tmr_stat & 0xFF
    scrub_cnt = (tmr_stat >> 8) & 0xFF
    fault_irq = (tmr_stat >> 16) & 1

    assert fault_irq == 1, "Expected fault_irq_o asserted after SEU"
    assert mismatch_cnt >= 1, "Expected mismatch_cnt >= 1"
    assert scrub_cnt >= 1, "Expected scrub_cnt >= 1"
    assert int(dut.u_tmr_canfd.gen_tmr[0].u_lane.state.value) == int(
        dut.u_tmr_canfd.gen_tmr[1].u_lane.state.value
    ), "Expected lane 0 scrubbed back to majority state"
