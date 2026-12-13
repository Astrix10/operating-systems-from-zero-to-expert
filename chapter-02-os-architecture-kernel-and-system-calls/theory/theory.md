# Theory — OS Architecture, Kernel and System Calls

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
The syscall boundary is a trust boundary, not merely a function call. A request moves through a stable ABI, CPU privilege transition, argument copy/validation, subsystem dispatch, and a return path that must preserve process-visible semantics even when interrupted.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
System-call cost is normally dominated by work, cache disruption, security mitigation, blocking, or copying—not only the privilege transition. A staff engineer asks whether an interface creates excess crossings, copies, global serialization, or ambiguous ownership.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
A high-rate service showing CPU in kernel mode may be doing tiny reads/writes, polling, repeated metadata lookups, or contending on shared kernel objects. Use strace for shape, perf for CPU attribution, and controlled batching before changing architecture.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: choose a user/kernel interface for a high-throughput service. Specify batching, cancellation, partial completion, back pressure, error taxonomy, permission checks and compatibility. Do not expose kernel pointers or make user memory lifetime implicit.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
