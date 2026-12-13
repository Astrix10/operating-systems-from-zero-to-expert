# Theory — Kernel Architecture and xv6 Development

## Expert mental model
1. **boot path.** Identify the interface, hidden state, transition boundary, cost and failure mode.
2. **traps.** Identify the interface, hidden state, transition boundary, cost and failure mode.
3. **scheduler.** Identify the interface, hidden state, transition boundary, cost and failure mode.
4. **virtual memory.** Identify the interface, hidden state, transition boundary, cost and failure mode.
5. **file system.** Identify the interface, hidden state, transition boundary, cost and failure mode.
6. **drivers.** Identify the interface, hidden state, transition boundary, cost and failure mode.
7. **locks.** Identify the interface, hidden state, transition boundary, cost and failure mode.
8. **kernel interfaces.** Identify the interface, hidden state, transition boundary, cost and failure mode.
9. **xv6 source navigation and safe kernel changes.** Identify the interface, hidden state, transition boundary, cost and failure mode.

## Internal working
Treat every path as a state machine: caller inputs; validation and permission; ownership acquisition; fast and slow path; wakeup/completion; release. At expert depth, include hardware effects (cache/TLB/interrupts), concurrency ownership, observability points and recovery behavior.

## Trade-offs
Throughput, latency, isolation, fairness, memory use and operational complexity conflict. State workload assumptions, measure distributions rather than one value, and do not extrapolate from an unrepresentative benchmark. Linux details here are implementation examples, not universal guarantees.