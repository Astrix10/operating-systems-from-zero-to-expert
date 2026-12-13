# Theory — Processes and Process Management

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
A process is an isolation and accounting domain: address space, credentials, file-descriptor table, signal disposition, namespaces and resource limits. fork duplicates logical process state; modern kernels rely on copy-on-write rather than eagerly copying pages. exec then replaces the address-space image while selected descriptors survive according to close-on-exec.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Process lifecycle bugs are often ownership bugs: a parent that does not wait leaks zombies; a supervisor that restarts blindly amplifies failure; inherited descriptors keep pipes alive and prevent EOF. Exit status is an API contract, while signals represent asynchronous control with deliberately constrained handler rules.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Production debugging starts with topology: process tree, command line, credentials, cgroups, open descriptors, memory, state and recent exits. A blocked process is not necessarily hung; distinguish runnable, interruptible sleep, uninterruptible I/O wait and stopped states before remediation.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: build a supervisor for a worker fleet. Define readiness, restart budget, exponential backoff, signal forwarding, graceful drain, reaping, log/descriptor ownership and behavior when the supervisor itself is restarted.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
