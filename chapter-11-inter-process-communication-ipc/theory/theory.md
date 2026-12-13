# Theory — Inter-Process Communication IPC

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
IPC design begins with semantics: message boundaries, ordering, delivery, ownership, authentication, flow control and failure detection. Pipes are byte streams with EOF tied to descriptor lifetime; sockets require framing; shared memory avoids copying but moves synchronization and lifetime complexity into the application.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Back pressure is an end-to-end contract. A bounded queue or socket buffer eventually fills; producers must block, shed, coalesce, retry with a budget, or propagate overload. Unbounded buffering converts a transient slow consumer into a memory outage.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
A robust protocol treats partial reads/writes, malformed messages, peer restart, duplicate delivery and timeout as normal. Cancellation must be idempotent. Never assume a successful write means the peer processed a request.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: design a local RPC channel for a privileged helper. Define credential verification, version negotiation, message framing, limits, deadlines, authorization, audit fields, restart/reconnect and load-shedding behavior.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
