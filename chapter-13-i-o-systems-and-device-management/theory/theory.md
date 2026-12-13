# Theory — I O Systems and Device Management

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
I/O is asynchronous by nature even when exposed through blocking APIs. Drivers translate requests into device operations, DMA transfers data with limited CPU copying, interrupts signal completion, and queues absorb burstiness. Polling trades CPU for latency predictability; interrupts trade latency/overhead based on rate.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Every I/O layer can buffer: application, runtime, kernel page cache, block layer, controller and device. This improves throughput but obscures completion and can amplify latency under queue buildup. Queue depth is a demand signal, not a target to maximize blindly.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
A short read/write is a valid result; cancellation and timeouts have race windows with completion; retry can duplicate effects unless the operation is idempotent. Diagnose high I/O wait with latency distributions, queueing, error counters and correlation to workload—not an average throughput number.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: build a file or device pipeline with bounded buffers. Specify ownership, alignment, completion/cancellation races, checksums, ordering, overload policy, device-error handling and telemetry from request to completion.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
