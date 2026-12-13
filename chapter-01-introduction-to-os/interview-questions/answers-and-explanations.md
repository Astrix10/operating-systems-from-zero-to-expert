# Answers and SDE3 Explanation Framework

## Core explanations
- **OS vs kernel:** kernel is privileged core; OS includes user-space tools, libraries, services and management components.
- **Syscall cost:** privilege transition, validation, dispatch, possible scheduling/cache/TLB effects and operation work. No universal cycle count.
- **Kernel architecture:** compare trusted code base, IPC, fault containment, driver model, maintainability and performance.
- **Container CPU:** inspect cpuset/affinity and cgroup quota/period, then runtime awareness. Host logical count is not process entitlement.
- **Durability:** data may remain in cache; durable semantics require appropriate synchronization and storage-stack guarantees.

## SDE3 answer structure
1. Clarify workload, SLO, OS/kernel version, architecture and isolation boundary.
2. State and rank hypotheses.
3. Select measurements before tuning; account for instrumentation overhead.
4. Predict evidence that supports or falsifies each hypothesis.
5. Propose reversible mitigation and permanent correction.
6. Quantify throughput, p99, CPU, memory, isolation and operational trade-offs.
7. Include failure modes, rollback and regression tests.

## Follow-ups
What would disprove the hypothesis? How will overhead be measured? What changes in a container? Which behavior is Linux-specific? What happens under exhaustion? How will rollback work?

Avoid absolutes such as “context switches always flush the TLB” or “microkernels are always safer.” Hardware and implementation matter.