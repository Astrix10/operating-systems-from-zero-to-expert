# Theory — Linux Internals and System Programming

## Expert mental model
1. **ELF loading.** Identify the interface, hidden state, transition boundary, cost and failure mode.
2. **processes.** Identify the interface, hidden state, transition boundary, cost and failure mode.
3. **signals.** Identify the interface, hidden state, transition boundary, cost and failure mode.
4. **file descriptors.** Identify the interface, hidden state, transition boundary, cost and failure mode.
5. **procfs.** Identify the interface, hidden state, transition boundary, cost and failure mode.
6. **namespaces.** Identify the interface, hidden state, transition boundary, cost and failure mode.
7. **cgroups.** Identify the interface, hidden state, transition boundary, cost and failure mode.
8. **epoll.** Identify the interface, hidden state, transition boundary, cost and failure mode.
9. **system calls and debugging.** Identify the interface, hidden state, transition boundary, cost and failure mode.

## Internal working
Treat every path as a state machine: caller inputs; validation and permission; ownership acquisition; fast and slow path; wakeup/completion; release. At expert depth, include hardware effects (cache/TLB/interrupts), concurrency ownership, observability points and recovery behavior.

## Trade-offs
Throughput, latency, isolation, fairness, memory use and operational complexity conflict. State workload assumptions, measure distributions rather than one value, and do not extrapolate from an unrepresentative benchmark. Linux details here are implementation examples, not universal guarantees.