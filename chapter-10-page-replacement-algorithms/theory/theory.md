# Theory — Page Replacement Algorithms

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Replacement operates when a frame is needed and no free frame is available. OPT is a theoretical lower bound because it knows the future. FIFO is simple but can show Belady's anomaly; LRU exploits temporal locality but exact LRU is expensive; clock approximates recency with reference bits.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
A real victim decision includes more than miss count: dirty victims require writeback, pinned pages cannot be evicted, file-backed pages differ from anonymous pages, and refault patterns reveal mistaken eviction. Global versus local replacement determines whether one workload can steal another's cache.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Trace simulation is useful only with representative reference strings and cost model. A benchmark that starts cold but production stays warm may select the wrong policy. Use phase changes, write ratio, reuse distance and tail latency as inputs.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: devise a cache/replacement policy for tenants with different value and locality. Specify admission, eviction, dirty writeback, quotas, anti-thrashing protection, metrics and a safe fallback under pressure.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
