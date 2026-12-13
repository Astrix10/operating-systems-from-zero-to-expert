# Theory — Virtualization and Container Internals

## Staff-level framing
At SDE3/staff level, do not stop at definitions. Explain the resource, ownership model, state transitions, invariants, failure behavior, cost model, observability and operational trade-offs. Your answer should lead to a safe design decision or a falsifiable debugging hypothesis.

## Mechanism: the model behind the API
Virtual machines virtualize hardware through a hypervisor; containers share a host kernel while isolating selected views and resources. A VM exit transfers control from guest to hypervisor and can be expensive in I/O-heavy or privileged workloads. Containers use namespaces for identity/isolation and cgroups for accounting/control, but kernel attack surface remains shared.

A rigorous explanation names the linearization or visibility point where one exists, separates policy from mechanism, and identifies which state is local, shared, durable, cached or merely observed. Draw the state machine before optimizing it.

## Cost model and scaling behavior
Resource isolation is multidimensional: CPU quota does not guarantee latency, memory limit does not eliminate page-cache or kernel-memory effects, and I/O controls depend on device and stack support. Overlay filesystems trade image sharing for copy-up and metadata behavior; mounts and capabilities are security-sensitive.

Capacity problems become queueing problems: once arrival rate approaches service capacity, tail latency rises nonlinearly. Measure distributions and queue depth, not only averages. Consider CPU topology, cache/TLB behavior, copying, wakeups, I/O, contention, reclaim and cross-boundary calls.

## Correctness, reliability and security
State resource ownership and cleanup rules for normal completion, cancellation, timeout, process death and partial failure. Make retries safe with idempotency or deduplication. Validate inputs at trust boundaries, set limits before accepting work, and use least privilege. Avoid assuming that an implementation detail is a portable OS guarantee.

## Production debugging playbook
Operational failures include noisy neighbors, PID 1 signal/reaping mistakes, missing resource limits, image-layer growth, time/entropy assumptions and host-kernel dependence. Debug from cgroup metrics, namespace context and host/guest boundaries rather than treating container metrics as host metrics.

Use evidence in increasing-cost order: workload/context, coarse counters and limits, structured logs/metrics, profiles, then targeted tracing. Compare against a known-good baseline. A trace proves what it recorded; it does not automatically prove causality.

## System-design discussion
Design question: establish a multi-tenant container platform policy. Specify image provenance, capabilities, syscall restrictions, rootless trade-offs, resource admission, eviction, network identity, observability, node failure and the explicit cases requiring VM isolation.

A strong staff-level answer includes alternatives rejected, overload behavior, SLOs, operational ownership, rollout/rollback, and the test/metric that would catch the next regression.

## Interview checklist
- What is the abstraction and its invariant?
- Where is ownership transferred and released?
- What blocks, queues, retries or fails?
- Which metric diagnoses the user-visible symptom?
- What changes under contention, memory pressure, failure or hostile input?
- Which claim is Linux-specific, and which is a general OS principle?
