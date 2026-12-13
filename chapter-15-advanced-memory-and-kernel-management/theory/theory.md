# Theory — Advanced Memory and Kernel Management

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Advanced memory work spans allocator state, page cache, reclaim, NUMA and kernel concurrency. The page cache improves repeated file access but can make memory appear 'used' while reclaimable; anonymous memory has different reclaim/writeback paths. RSS, PSS, virtual size and cgroup accounting must not be substituted for one another.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
NUMA makes memory locality part of scheduling. Remote access increases latency and consumes interconnect bandwidth; first-touch placement, pinning and automatic balancing can help or harm depending on migrations and workload. Per-CPU data reduces contention but complicates aggregation and hotplug/lifecycle.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Reclaim under pressure is feedback control: reclaimers scan candidates, write dirty pages when necessary, and may invoke OOM policy when progress fails. OOM is a last-resort availability choice, not a memory-management plan. RCU permits read-mostly access by deferring reclamation until readers are past a grace period.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: define memory isolation for mixed services. Include cgroup limits, headroom, cache behavior, NUMA affinity, pressure/PSI alerts, OOM recovery, load shedding and experiments proving the limits protect neighbors.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
