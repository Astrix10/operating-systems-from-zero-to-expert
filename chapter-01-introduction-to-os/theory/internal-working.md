# Internal Working: Boot, Execution and Kernel Entry

## Boot-to-user-space
1. Firmware initializes hardware sufficiently to locate a boot target.
2. A bootloader loads the kernel and often an initial RAM filesystem.
3. The kernel initializes CPU modes, memory management, interrupt handling, drivers and core subsystems.
4. It mounts the root filesystem and starts the first user-space process (commonly PID 1 on Linux).
5. Init/service management starts services and login/session facilities.
6. An executable loader maps program segments and runtime dependencies, builds the initial stack and transfers control to the entry point.

Exact steps vary by firmware, architecture, bootloader, distribution and init system.

## User-to-kernel transition
A program calls a library API. The library may validate or transform arguments, then issue a system-call instruction. The CPU enters a privileged handler, saves required state and dispatches the request. The kernel validates arguments and credentials, performs the operation and returns a value/error. Library APIs may issue zero, one or multiple syscalls.

## Interrupts, exceptions and traps
An interrupt is asynchronous (often device/timer initiated). An exception is synchronous with the current instruction (for example, a page fault). A trap is a controlled synchronous entry mechanism; terminology varies by architecture. Handlers have context constraints and must preserve required state.

## Scheduling and context
A timer interrupt or blocking operation may lead to a scheduling decision. The kernel saves and restores execution context such as registers, instruction pointer and stack pointer. Thread switches within one process may avoid some address-space work. Costs depend on hardware, architecture and mitigations.

## Failure paths
Syscalls can fail due to invalid arguments, permissions, resource exhaustion, interruption, missing objects or device errors. Robust code checks return values and error codes. Kernel faults can affect the whole system, motivating a small, reviewed privileged code base.

## SDE3 investigation prompt
A containerized service has high latency and low host CPU. Form and rank hypotheses: CPU quota throttling, blocked I/O, memory reclaim, page faults, scheduler delay, lock contention and network retransmits. For each, name a metric/trace and a falsifiable prediction. Measure before tuning.