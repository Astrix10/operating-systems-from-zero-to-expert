# Theory — File Systems and Disk Management

**Level:** Intermediate. The chapter builds from the question: which resource is controlled, what kernel state represents it, and which invariant makes concurrent or failed operations safe?

## Concepts
1. **files.** Explain its interface, state, transition and observable effect.
2. **directories.** Explain its interface, state, transition and observable effect.
3. **inodes.** Explain its interface, state, transition and observable effect.
4. **metadata.** Explain its interface, state, transition and observable effect.
5. **allocation.** Explain its interface, state, transition and observable effect.
6. **free space.** Explain its interface, state, transition and observable effect.
7. **caching.** Explain its interface, state, transition and observable effect.
8. **journaling.** Explain its interface, state, transition and observable effect.
9. **consistency.** Explain its interface, state, transition and observable effect.
10. **RAID and crash recovery.** Explain its interface, state, transition and observable effect.

## Mechanism and reasoning
Follow one request from caller to kernel-managed state to completion. Validate the identity and arguments, define ownership, handle the blocking path, and release resources on every failure. Separate a portable concept from Linux implementation details.

## Engineering trade-offs
Use a workload and metric before choosing a policy. Consider tail latency, fairness, contention, memory overhead, failure recovery and observability. A successful design names its failure modes and the evidence that would falsify its claims.