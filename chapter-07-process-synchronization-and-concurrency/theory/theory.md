# Theory — Process Synchronization and Concurrency

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Synchronization has three separate duties: exclude conflicting updates, publish writes with a defined memory-order relationship, and coordinate waiting without lost wakeups. A mutex alone is not a queue; a condition variable requires a predicate checked in a loop because wakeups can be spurious or the condition can change again.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Correctness is best stated as invariants: e.g., 0 ≤ items ≤ capacity; every enqueued item is consumed once; a closed queue accepts no later items. Linearization points make concurrent methods explainable—the instant an operation becomes visible to other threads.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Performance choices follow contention shape. Spin briefly only when hold time is bounded and a CPU is available; blocking avoids wasted CPU but adds wakeup cost. Sharding, immutability, batching and message passing frequently beat a more exotic lock.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Debugging uses race detectors in tests, lock-order graphs, contention profiles and deterministic stress. A deadlock trace explains waiting edges; a race report explains conflicting accesses, but each must be tied back to intended ownership.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
