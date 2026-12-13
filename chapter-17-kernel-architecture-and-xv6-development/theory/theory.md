# Theory — Kernel Architecture and xv6 Development

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
xv6 is deliberately small enough to connect concepts to source: boot establishes an execution environment; traps enter the kernel; scheduler and context switching transfer CPU ownership; page tables protect user/kernel mappings; filesystem and drivers expose persistent I/O. It is a teaching model, not a production Linux substitute.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Kernel changes demand stronger discipline because a fault can crash the entire system. Trace user ABI to syscall table to validation to kernel implementation to copyout/return. Define locking/interrupt context and lifetime before writing code. A diagnostic feature should be read-only, bounded and permission-aware even in a teaching OS.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Debug with targeted assertions, deterministic tests, QEMU output and small changes. A panic is evidence: preserve its context, identify violated invariant, and reduce. Avoid 'fixing' races with arbitrary delays; expose ordering and protect it explicitly.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: add a process-inspection syscall. Define ABI stability, argument validation, locking, copyout failure, process-lifetime race, user test, kernel test, expected output and how the change would be reviewed and reverted.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
