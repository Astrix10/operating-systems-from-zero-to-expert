# Project — Kernel Architecture and xv6 Development

Add a read-only xv6 diagnostic syscall that returns process metadata; document ABI, kernel/user changes, QEMU test transcript and rollback steps.

## Deliverables
- source plus reproducible build/run commands
- tests: nominal, invalid input, cleanup and stress/edge case
- DESIGN.md with architecture, ownership, invariants, threat model, portability and limits
- evidence: trace/benchmark transcript, warm-up + five runs, median/range, environment
- rollback/cleanup instructions

## Rubric
Correctness 35%; safety and recovery 25%; tests 20%; observability 10%; explanation 10%.