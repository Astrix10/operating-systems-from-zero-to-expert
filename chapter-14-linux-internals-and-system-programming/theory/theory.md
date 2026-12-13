# Theory — Linux Internals and System Programming

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Linux system programming means using stable user-visible contracts while understanding that implementations evolve. An ELF program becomes a process through loader work, mappings, dynamic linking and initial stack setup. File descriptors are per-process references to open-file descriptions; fork/exec inheritance and close-on-exec are central security and liveness concerns.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Signals are asynchronous notifications with severe handler restrictions; event loops should integrate signal delivery in a controlled mechanism rather than perform complex work in a handler. epoll is readiness notification, not proof that a later operation cannot block or return EAGAIN.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Namespaces scope views of global resources; cgroups account and limit resource use. Neither should be described as a complete security boundary. Procfs is invaluable but inherently racy—take snapshots, tolerate disappearance and avoid assuming one read is globally consistent.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: create a production process inspector. Define least privilege, procfs race handling, PID reuse defense, permission errors, output schema, sampling cost, namespace awareness, test fixtures and behavior under rapid process churn.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
