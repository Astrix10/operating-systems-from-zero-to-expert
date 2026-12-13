# Theory — Virtualization and Container Internals

## Expert mental model
1. **hardware virtualization.** Identify the interface, hidden state, transition boundary, cost and failure mode.
2. **hypervisors.** Identify the interface, hidden state, transition boundary, cost and failure mode.
3. **virtual CPUs.** Identify the interface, hidden state, transition boundary, cost and failure mode.
4. **memory virtualization.** Identify the interface, hidden state, transition boundary, cost and failure mode.
5. **namespaces.** Identify the interface, hidden state, transition boundary, cost and failure mode.
6. **cgroups.** Identify the interface, hidden state, transition boundary, cost and failure mode.
7. **overlay filesystems.** Identify the interface, hidden state, transition boundary, cost and failure mode.
8. **container images and isolation limits.** Identify the interface, hidden state, transition boundary, cost and failure mode.

## Internal working
Treat every path as a state machine: caller inputs; validation and permission; ownership acquisition; fast and slow path; wakeup/completion; release. At expert depth, include hardware effects (cache/TLB/interrupts), concurrency ownership, observability points and recovery behavior.

## Trade-offs
Throughput, latency, isolation, fairness, memory use and operational complexity conflict. State workload assumptions, measure distributions rather than one value, and do not extrapolate from an unrepresentative benchmark. Linux details here are implementation examples, not universal guarantees.