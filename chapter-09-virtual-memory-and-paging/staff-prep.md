# SDE3 / Staff Preparation — Virtual Memory and Paging

This module turns chapter knowledge into senior-engineer evidence: implement, measure, inspect behavior, handle failure, and defend trade-offs.

## 1. Production-grade implementation
Build an address-translation/TLB simulator and a mmap index prototype with fault counters and cleanup tests.

**Required evidence:** source, reproducible build, nominal/invalid/stress tests, error-handling policy, cleanup test, and DESIGN.md that states ownership and invariants.

## 2. Source-level and mechanism investigation
Trace virtual-address translation: TLB lookup, page-table walk, protection check, demand fault and copy-on-write write fault.

**Deliverable:** an annotated call path. For each step, state caller, state read or written, locking/visibility rule, possible failure, and observation method. Do not present one Linux source layout as a stable ABI.

## 3. Quantitative and performance exercise
Calculate TLB reach for page size and entry count; predict effects of larger pages on reach, fragmentation and page-fault cost.

**Solution standard:** show assumptions and units; separate analytical estimate from measurement; report median and spread across repeated runs; name the variable most likely to invalidate the model.

## 4. Production incident case
A report says: “the service is slower and sometimes fails under load.” Build a hypothesis tree covering saturation, queueing, contention, memory pressure, I/O, dependency failure and resource limits. For each branch give a confirming signal, safe mitigation, falsifying observation and next experiment.

Stabilize first: cap concurrency, preserve data, load-shed or roll back safely, then record a baseline. Do not jump directly to tuning.

## 5. Staff-level design review
Design a memory-mapped index service: warm-up, fault budget, NUMA placement, resource limits, corruption/I-O failure behavior and telemetry.

Include an explicit SLO, tenant/isolation model, ownership/lifecycle diagram, overload policy, security boundary, metrics/logs/traces, rollout/rollback plan and regression-prevention test.

## 6. Interview drill
- Which invariant makes this correct?
- Where is ownership transferred and released?
- What happens on timeout, cancellation, process death and partial success?
- What saturates first, and how do you prove it?
- Which alternative did you reject, and under what workload would it win?
- Which claims are OS principles versus Linux implementation details?

## Completion gate
Submit implementation and test evidence; an annotated mechanism trace; one measured result with limitations; an incident hypothesis tree; and a two-page design review. A verbal answer without evidence is not staff-level preparation.
