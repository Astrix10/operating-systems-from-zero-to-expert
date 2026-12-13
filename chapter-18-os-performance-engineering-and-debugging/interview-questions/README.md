# Interview Practice — OS Performance Engineering and Debugging

1. **Systems design:** Where is the ownership boundary? **Answer:** make it explicit in one component; transitions must be serialized or otherwise proven safe.
2. **Performance:** What do you measure first? **Answer:** baseline symptom distributions plus saturation/queue indicators; choose tools after forming a hypothesis.
3. **Reliability:** How do you recover from partial failure? **Answer:** preserve enough durable state to identify incomplete work; make cleanup idempotent.
4. **Concurrency:** Why is a global lock risky? **Answer:** contention, cache-line bouncing and tail latency; partition only with a proven ordering/invariant.
5. **Debugging scenario:** It only fails in production. **Answer:** recreate the relevant load/limits, collect minimally invasive evidence, reduce to a reproducer, and plan rollback.

**Follow-up:** explain which claims are Linux-specific and which are OS principles.