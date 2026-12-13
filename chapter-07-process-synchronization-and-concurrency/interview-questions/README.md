# Interview Bank — Process Synchronization and Concurrency

1. What abstraction does this chapter expose? **Answer:** a constrained resource behind a controlled interface, with kernel state recording ownership and permission.
2. Where can an impossible intermediate state be observed? **Answer:** at any non-atomic ownership/visibility transition; protect or redesign it.
3. What would you measure first? **Answer:** the symptom-aligned distribution: latency, throughput, queue depth, faults or utilization, with a baseline.
4. Which simplification fails under scale? **Answer:** globally shared state or lock; it creates contention and tail-latency risk.
5. How do you debug load-only failure? **Answer:** reproduce under controlled load, collect a trace, check limits/timing, and reduce to a violated invariant.

**Trap:** do not treat a Linux command as a universal OS guarantee.