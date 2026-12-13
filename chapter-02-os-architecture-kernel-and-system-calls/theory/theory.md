# Theory — OS Architecture, Kernel and System Calls

## Mental model
Kernel boundary, monolithic and microkernel trade-offs, user mode and kernel mode, traps, interrupts, ABI, system-call dispatch are connected mechanisms, not isolated definitions. Start by asking: what resource is being virtualized, who owns it, what state is recorded, and what invariant protects correctness?

## Core mechanisms
1. **Kernel boundary.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
2. **Monolithic and microkernel trade-offs.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
3. **User mode and kernel mode.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
4. **Traps.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
5. **Interrupts.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
6. **ABI.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
7. **System-call dispatch.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.

## Internal working
A user request crosses an abstraction boundary, is validated against process identity and permissions, updates kernel-managed state, and either completes immediately or waits for an event. Correctness comes from explicit ownership, atomic state transitions where needed, and cleanup on every failure path.

## Trade-offs and failure modes
Optimize neither latency nor throughput in isolation. A faster policy can hurt fairness; stronger isolation can add transition overhead; retaining state aids recovery but consumes memory. Typical bugs are invalid state transitions, unchecked error returns, resource leaks, priority inversion, and measurements distorted by caching or warm-up.

## Worked reasoning
For a workload, write down inputs, hidden state, transition rule, observable outputs, and a metric. Then change one variable at a time. This makes explanations testable and prepares you for design questions rather than memorized definitions.