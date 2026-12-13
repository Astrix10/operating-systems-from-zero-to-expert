# Theory — OS Performance Engineering and Debugging

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Performance engineering is an experimental discipline. Start with a user-visible SLI/SLO and establish a baseline under a representative workload. Saturation creates queues; queues create nonlinear tail latency. CPU utilization alone cannot distinguish useful work, spin, kernel overhead, steal time or lock waiting.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Use a hypothesis ladder: identify the symptom and scope; determine whether CPU, memory, I/O, network or a lock is saturated; gather low-overhead counters; then profile/trace the suspected path. Flame graphs show sampled stack weight, not causal proof. Tracing changes timing, so minimize and record its overhead.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Regression analysis needs comparable inputs, versions, hardware, cache state and statistical variation. For a capacity plan, connect demand, service time, concurrency, queue limits and failure thresholds. Fixes require a guard: benchmark, alert, test or SLO budget that prevents recurrence.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: respond to a p99 latency incident. Specify immediate safety actions, evidence collection, competing hypotheses, controlled experiment, rollback criteria, communication, post-incident verification and the performance regression test added afterward.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
