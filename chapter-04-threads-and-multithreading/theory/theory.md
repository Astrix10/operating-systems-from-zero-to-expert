# Theory — Threads and Multithreading

## Mental model
Threads versus processes, shared address space, stacks, TLS, thread lifecycle, user and kernel threads, thread pools and data races are connected mechanisms, not isolated definitions. Start by asking: what resource is being virtualized, who owns it, what state is recorded, and what invariant protects correctness?

## Core mechanisms
1. **Threads versus processes.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
2. **Shared address space.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
3. **Stacks.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
4. **TLS.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
5. **Thread lifecycle.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
6. **User and kernel threads.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.
7. **Thread pools and data races.** Define its contract, identify the state the OS maintains, and name the transition that changes that state.

## Internal working
A user request crosses an abstraction boundary, is validated against process identity and permissions, updates kernel-managed state, and either completes immediately or waits for an event. Correctness comes from explicit ownership, atomic state transitions where needed, and cleanup on every failure path.

## Trade-offs and failure modes
Optimize neither latency nor throughput in isolation. A faster policy can hurt fairness; stronger isolation can add transition overhead; retaining state aids recovery but consumes memory. Typical bugs are invalid state transitions, unchecked error returns, resource leaks, priority inversion, and measurements distorted by caching or warm-up.

## Worked reasoning
For a workload, write down inputs, hidden state, transition rule, observable outputs, and a metric. Then change one variable at a time. This makes explanations testable and prepares you for design questions rather than memorized definitions.