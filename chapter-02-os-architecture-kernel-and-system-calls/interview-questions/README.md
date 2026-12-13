# Interview Questions and Answer Guide — OS Architecture, Kernel and System Calls

1. **Beginner:** What problem does this chapter’s abstraction solve?  
   **Answer:** It turns a constrained physical resource into a controlled interface, with the OS tracking ownership and enforcing protection.
2. **Intermediate:** Which state transition must be atomic, and why?  
   **Answer:** Any transition that transfers ownership or changes visibility; otherwise concurrent observers can act on an impossible intermediate state.
3. **Intermediate:** What metric would you collect first?  
   **Answer:** Choose the metric tied to the user symptom—latency distribution, throughput, utilization, faults, or queue depth—and establish a baseline.
4. **Expert:** Name a trade-off that fails at scale.  
   **Answer:** A globally shared lock/state simplifies correctness but creates contention, cache traffic, and poor tail latency. Partition only after measurement.
5. **Scenario:** A program is correct in a test but fails under load.  
   **Answer:** Reproduce with tracing and load control, check resource limits and timing assumptions, then shrink to a trace that demonstrates the violated invariant.

**Common trap:** treating Linux command output as a universal OS rule. Explain the portable concept first, then call out Linux behavior.