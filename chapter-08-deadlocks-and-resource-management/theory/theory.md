# Theory — Deadlocks and Resource Management

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Deadlock is a cycle of waits involving exclusive resources; the Coffman conditions give a precise vocabulary. A resource-allocation graph is useful only when resource instances and wait semantics are modeled accurately. A cycle is sufficient for single-instance resources, but not by itself for all multi-instance cases.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Prevention removes a condition—ordering removes circular wait, acquire-all removes hold-and-wait, revocation weakens no-preemption—but each changes usability and throughput. Avoidance such as Banker's algorithm assumes maximum claims and is rarely practical for arbitrary production locks; detection plus recovery is often more realistic.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Do not conflate deadlock with livelock, starvation or slow I/O. A retry loop can be active yet make no progress; a low-priority worker can be perpetually postponed without a cycle. Recovery must consider idempotency, data durability and victim cost.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: define a global lock-order policy across modules. Include dynamic-resource exceptions, try-lock/backoff rules, telemetry, assertions in debug builds, and an operational plan when an unavoidable external dependency stalls.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
