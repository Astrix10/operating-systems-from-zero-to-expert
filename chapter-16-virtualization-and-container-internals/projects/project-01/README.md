# Project — Virtualization and Container Internals

Build a minimal container-like launcher using unshare where permitted, resource limits, a chroot-style filesystem demo, and a documented threat model.

## Deliverables
- source plus reproducible build/run commands
- tests: nominal, invalid input, cleanup and stress/edge case
- DESIGN.md with architecture, ownership, invariants, threat model, portability and limits
- evidence: trace/benchmark transcript, warm-up + five runs, median/range, environment
- rollback/cleanup instructions

## Rubric
Correctness 35%; safety and recovery 25%; tests 20%; observability 10%; explanation 10%.