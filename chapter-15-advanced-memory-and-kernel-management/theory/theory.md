# Theory — Advanced Memory and Kernel Management

## Expert mental model
1. **NUMA.** Identify the interface, hidden state, transition boundary, cost and failure mode.
2. **page cache.** Identify the interface, hidden state, transition boundary, cost and failure mode.
3. **slab allocators.** Identify the interface, hidden state, transition boundary, cost and failure mode.
4. **memory reclaim.** Identify the interface, hidden state, transition boundary, cost and failure mode.
5. **OOM handling.** Identify the interface, hidden state, transition boundary, cost and failure mode.
6. **huge pages.** Identify the interface, hidden state, transition boundary, cost and failure mode.
7. **RCU.** Identify the interface, hidden state, transition boundary, cost and failure mode.
8. **per-CPU state.** Identify the interface, hidden state, transition boundary, cost and failure mode.
9. **kernel synchronization and pressure metrics.** Identify the interface, hidden state, transition boundary, cost and failure mode.

## Internal working
Treat every path as a state machine: caller inputs; validation and permission; ownership acquisition; fast and slow path; wakeup/completion; release. At expert depth, include hardware effects (cache/TLB/interrupts), concurrency ownership, observability points and recovery behavior.

## Trade-offs
Throughput, latency, isolation, fairness, memory use and operational complexity conflict. State workload assumptions, measure distributions rather than one value, and do not extrapolate from an unrepresentative benchmark. Linux details here are implementation examples, not universal guarantees.