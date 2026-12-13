# Theory — Threads and Multithreading

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Threads share an address space and therefore share both opportunity and risk: heap, descriptors and globals are visible to all threads, while registers, stacks and thread-local storage are private. The scheduler runs kernel scheduling entities; language runtimes may add their own scheduler, blocking behavior and memory model.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
A data race is not simply a wrong counter—it is unsynchronized conflicting access, and in C/C++ can invalidate reasoning altogether. Synchronization must establish both mutual exclusion and visibility/order. Minimize shared mutable state before choosing locks.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Scaling failures commonly come from lock contention, false sharing, allocator contention, oversubscription, blocking in a pool, or unbounded queues. Inspect run queues, context switches, lock wait time and CPU topology; more threads are not evidence of more throughput.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: design a bounded work-stealing executor. Explain task ownership, stealing, shutdown, cancellation, queue limits, affinity, exception propagation and how you will detect a blocked worker or overloaded downstream dependency.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
