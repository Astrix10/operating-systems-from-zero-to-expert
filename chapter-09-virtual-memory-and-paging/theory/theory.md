# Theory — Virtual Memory and Paging

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Virtual memory provides relocation, protection and sparse allocation. Translation walks multi-level page tables on a TLB miss; a demand fault installs a mapping only when data is touched. A minor fault need not read storage, while a major fault usually involves backing-store I/O—verify on the target OS.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Copy-on-write makes fork cheap until either side writes. mmap can avoid copies and share cached pages, but introduces lifetime, coherency and truncation/error semantics. Page size affects TLB reach, fragmentation, fault overhead and I/O granularity.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
The working set is the recently needed page set. When aggregate active working sets exceed usable memory, replacement churn creates thrashing: CPU may look busy while productive work collapses. Measure faults, reclaim, swap activity and latency together.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: size a memory-mapped indexing service. Explain mapping granularity, prefetch, eviction expectation, limits, NUMA placement, failure behavior on I/O error, and measurements separating cache warm-up from steady state.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
