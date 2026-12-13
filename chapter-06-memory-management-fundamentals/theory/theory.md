# Theory — Memory Management Fundamentals

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Memory management turns finite physical frames into protected address spaces. Allocation has layers: application allocator, runtime heap, virtual mappings, page faults and physical-frame management. Resident memory, virtual size and allocator-reserved memory answer different questions.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Fragmentation is workload-dependent. External fragmentation prevents placement despite sufficient total free space; internal fragmentation wastes space inside allocations. Long-lived mixed-size objects, per-thread caches and alignment choices can create high RSS without an application-level leak.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
A memory incident requires classification: leak, retention, cache, fragmentation, copy-on-write breakage, mmap growth or page-cache effect. Collect allocation/profile evidence and mapping summaries; killing a process because RSS rose is diagnosis by guesswork.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: select an allocator strategy for a multi-tenant service. Define size classes, arenas, ownership transfer, lifetime/arena reset, fragmentation telemetry, memory limits and failure semantics when allocation cannot succeed.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
