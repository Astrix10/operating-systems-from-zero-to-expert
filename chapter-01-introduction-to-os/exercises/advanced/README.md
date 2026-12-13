# Advanced / SDE3 Exercises

1. p50 stable, p99 10× worse: construct and falsify hypotheses across scheduler, cgroups, reclaim, page cache, block I/O, network and locks.
2. Design multi-tenant isolation using cgroups, namespaces and resource controls; discuss noisy neighbors and failure modes.
3. Reduce syscall attack surface for an untrusted worker using privilege dropping, filesystem restrictions, capabilities and seccomp.
4. Select monolithic/microkernel architecture for a safety-critical device with measurable acceptance criteria.
5. Model CPU/memory headroom under bursty traffic; distinguish host capacity from container quota.
6. Write a postmortem for driver-caused system-wide stalls; propose recovery and prevention.
7. Explain why successful write does not prove end-to-end durability.
8. Design a pluggable scheduling policy with stable enforcement mechanisms.
9. Design low-overhead observability for syscall-heavy services.
10. Defend an OS configuration for a high-throughput API host, including rollback criteria.

Every solution must state assumptions, evidence, trade-offs, failure modes and operational safeguards.