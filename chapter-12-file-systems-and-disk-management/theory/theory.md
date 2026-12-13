# Theory — File Systems and Disk Management

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
A filesystem maps names to metadata and data while preserving consistency across failures. Path lookup traverses directories under permission checks; an inode-like object carries metadata and data mappings; directory entries name it. Hard links share identity, while symbolic links introduce another lookup.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Durability requires a precise contract. write commonly reaches cache, not stable media; fsync orders and persists relevant data/metadata; rename is often atomic with constraints but cannot repair an incorrectly ordered multi-file protocol. Journaling reduces recovery work but does not make application transactions automatic.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Storage performance reflects queueing, caching, I/O size, sync frequency, write amplification, device behavior and filesystem policy. Benchmark direct and buffered I/O only after defining what data durability and cache state mean to the application.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: design crash-safe update of a configuration or index file. Specify temp-file location, write ordering, fsync points, rename, directory durability, checksum/versioning, recovery scan and fault-injection tests.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
