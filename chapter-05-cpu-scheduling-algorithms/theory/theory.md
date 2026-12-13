# Theory — CPU Scheduling Algorithms

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Scheduling selects among runnable work; it cannot make blocked work run. Evaluate a policy with response-time distribution, waiting time, fairness, deadline misses, context-switch cost and utilization, never a single average. Burst prediction is an estimate and interactive behavior changes over time.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Real schedulers are layered: CPU affinity, NUMA locality, priorities, real-time classes, cgroups and load balancing interact. Fairness is a policy decision: equal CPU time differs from equal latency or equal business value. Priority without aging or bandwidth control can starve work.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
When latency regresses, establish whether capacity is saturated, runnable work is queued, tasks are pinned, interrupts steal a CPU, or lock contention makes threads runnable only briefly. Use per-thread CPU time and run-queue evidence before blaming the scheduler.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: choose scheduling controls for latency-sensitive and batch tenants. State isolation goals, admission limits, priority inheritance/aging, CPU affinity, overload behavior and which percentile/SLO proves the choice is working.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
