# Project 01 — Processes and Process Management Lab Project

## Build
Implement a tiny process supervisor: launch commands, capture exit status, reap children, forward SIGINT, and record restart decisions.

## Requirements
- Keep the program in src/ with a Makefile or documented build command.
- Validate every input and system-call result; never silently ignore a failure.
- Add at least five tests, including an invalid-input and resource-cleanup case.
- Write a DESIGN.md covering data flow, ownership, invariants, portability, and known limits.

## Acceptance checklist
1. make test (or your equivalent) passes from a clean checkout.
2. A sample run is documented with expected output.
3. A failure path is demonstrated and explained.
4. Benchmark plan: warm-up, five runs, median/range, hardware and OS version.

## Rubric
Correctness 40%, error handling 20%, tests 20%, explanation 15%, measurement hygiene 5%.