# Knowledge Quiz

1. State the two roles of an OS.
2. Explain one abstraction and the hardware complexity it hides.
3. Distinguish kernel and OS.
4. Distinguish user and kernel mode.
5. Interrupt vs exception?
6. Time vs space multiplexing?
7. Give two throughput/latency trade-offs.
8. Why can container CPU count differ from host?
9. Compare monolithic and microkernel on three dimensions.
10. Why may successful write not imply durable storage?

## Answer key
1. Resource manager and abstraction provider.
2. A file API hides sectors/device-specific details.
3. Kernel is privileged core; OS includes user-space system components.
4. User mode is restricted; kernel mode is privileged.
5. Interrupt asynchronous; exception synchronous to instruction.
6. CPU time sharing vs resource partitioning/mapping.
7. Batching may improve throughput but increase waiting; contention may worsen tail latency.
8. Cgroups, cpusets, affinity and runtime awareness.
9. TCB size, IPC overhead, fault isolation, performance and maintainability.
10. Data may remain cached; synchronization and storage semantics matter.

Score: 8–10 ready for labs; 6–7 review; below 6 revisit theory.