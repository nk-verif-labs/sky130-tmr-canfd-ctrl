
# Sky130 TMR CAN-FD Controller with SEU Fault-Injection Verification

A Sky130-based Triple Modular Redundancy (TMR) CAN-FD controller project featuring memory scrubbing, SEU fault-injection experiments, and a Caravel integration wrapper.

## Engineering Features

- Triple Modular Redundancy (TMR) architecture
- CAN-FD transmit functionality
- SEU fault-injection testing
- Scrubbing mechanism
- Caravel user_macro integration
- Active-low io_oeb interface verification
- Cocotb-based simulation tests

## Verification Results

| Test | Result |
|---|---|
| Caravel OEB and CAN-FD TX | PASS |
| TMR SEU fault injection and scrubbing | PASS |

### Regression Evidence

- Tests executed: 2
- Passed: 2
- Failed: 0
- Errors: 0
- Simulation duration: 3,620.001 ns
- Random seed: 1796740523

Both tests passed in the reported simulation run.

> These results apply to the supplied simulation report. They do not establish exhaustive fault tolerance, complete CAN-FD compliance, physical signoff, or silicon validation.

## Build and Simulation

See the repository Makefile and testbench for the supported simulator commands and configuration.

## NK Verif Labs

Independent RTL verification and engineering.

Email: [nkveriflabs@gmail.com](mailto:nkveriflabs@gmail.com)

GitHub: https://github.com/nk-verif-labs
