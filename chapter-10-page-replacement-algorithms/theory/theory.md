# Theory — Page Replacement Algorithms

**Level:** Intermediate. The chapter builds from the question: which resource is controlled, what kernel state represents it, and which invariant makes concurrent or failed operations safe?

## Concepts
1. **optimal.** Explain its interface, state, transition and observable effect.
2. **FIFO.** Explain its interface, state, transition and observable effect.
3. **LRU.** Explain its interface, state, transition and observable effect.
4. **clock.** Explain its interface, state, transition and observable effect.
5. **second chance.** Explain its interface, state, transition and observable effect.
6. **working-set approximation.** Explain its interface, state, transition and observable effect.
7. **locality.** Explain its interface, state, transition and observable effect.
8. **Belady anomaly and replacement cost.** Explain its interface, state, transition and observable effect.

## Mechanism and reasoning
Follow one request from caller to kernel-managed state to completion. Validate the identity and arguments, define ownership, handle the blocking path, and release resources on every failure. Separate a portable concept from Linux implementation details.

## Engineering trade-offs
Use a workload and metric before choosing a policy. Consider tail latency, fairness, contention, memory overhead, failure recovery and observability. A successful design names its failure modes and the evidence that would falsify its claims.