# Solutions and Reasoning Guide

## Beginner answer key
1. Resource manager + abstraction provider.
2. Scheduler and most drivers are kernel components; Bash, systemd and libc are user-space on typical Linux systems (user-space drivers also exist).
3. Tasks take turns on one CPU via scheduling/preemption.
4. Each process sees virtual addresses translated/protected by MMU/page tables.
5. User mode restricts privileged operations; kernel mode permits them.
6. File APIs hide device geometry and centralize naming/permissions/caching.
7. Interrupt asynchronous; exception synchronous to instruction.
8. Normal call stays in current privilege context; syscall enters controlled kernel path.
9. Examples: process (fork failure), memory (allocation failure), filesystem (ENOSPC), network (connection reset).
10. Throughput is completed work/time; latency is per-operation duration; p99 is the 99th percentile.

## Scenario solution method
Clarify environment/workload/SLO; enumerate hypotheses; choose low-overhead measurements; state predicted evidence; run controlled experiments; propose reversible mitigations; quantify trade-offs and regression risk. Never treat correlation as proof. For Linux cgroups, inspect hierarchy rather than one file in isolation. For advanced tasks, submit a short engineering report with commands, expected evidence, interpretation and rollback plan.