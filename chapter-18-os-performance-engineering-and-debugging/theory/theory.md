# Theory — OS Performance Engineering and Debugging

## Expert mental model
1. **profiling.** Identify the interface, hidden state, transition boundary, cost and failure mode.
2. **tracing.** Identify the interface, hidden state, transition boundary, cost and failure mode.
3. **observability.** Identify the interface, hidden state, transition boundary, cost and failure mode.
4. **CPU and memory saturation.** Identify the interface, hidden state, transition boundary, cost and failure mode.
5. **I O latency.** Identify the interface, hidden state, transition boundary, cost and failure mode.
6. **lock contention.** Identify the interface, hidden state, transition boundary, cost and failure mode.
7. **flame graphs.** Identify the interface, hidden state, transition boundary, cost and failure mode.
8. **regression analysis and experiment design.** Identify the interface, hidden state, transition boundary, cost and failure mode.

## Internal working
Treat every path as a state machine: caller inputs; validation and permission; ownership acquisition; fast and slow path; wakeup/completion; release. At expert depth, include hardware effects (cache/TLB/interrupts), concurrency ownership, observability points and recovery behavior.

## Trade-offs
Throughput, latency, isolation, fairness, memory use and operational complexity conflict. State workload assumptions, measure distributions rather than one value, and do not extrapolate from an unrepresentative benchmark. Linux details here are implementation examples, not universal guarantees.