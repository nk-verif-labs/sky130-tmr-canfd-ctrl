SIM ?= icarus
TOPLEVEL_LANG = verilog
VERILOG_SOURCES = \
	$(CURDIR)/../verilog/rtl/canfd_core.v \
	$(CURDIR)/../verilog/rtl/tmr_canfd_top.v \
	$(CURDIR)/../verilog/rtl/user_project_wrapper.v
TOPLEVEL = user_project_wrapper
COCOTB_TEST_MODULES = test_tmr_canfd

ifeq ($(SIM),verilator)
EXTRA_ARGS += --Wall --public-flat-rw
endif

include $(shell cocotb-config --makefiles)/Makefile.sim
