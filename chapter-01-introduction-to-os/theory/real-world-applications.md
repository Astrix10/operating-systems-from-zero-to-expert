# Real-World Applications

## Cloud/backend services
Schedulers, virtual memory, page cache, file descriptors, sockets and cgroups affect throughput and tail latency. Container limits can make a process resource-constrained even when the host has spare capacity.

## Databases
Databases depend on filesystem durability, memory mapping, synchronization, asynchronous I/O and predictable storage. A successful write call alone does not prove data is on stable media; durability spans application logs, filesystem ordering and storage hardware.

## Mobile
Power management, background execution policy, memory pressure handling, sandboxing and device drivers shape behavior. Background processes may be reclaimed to protect foreground responsiveness and battery life.

## Embedded and real-time
Bounded response time can matter more than average throughput. Interrupt latency, priority inversion, allocation behavior and scheduling policy become design constraints.

## Edge/IoT
Small memory footprints, unreliable networks, hardware diversity, secure boot and long maintenance windows influence OS selection and update strategy.

## Incident exercise
A service fails with “too many open files.” Inspect per-process and system limits, descriptor ownership, connection pools and accept loops. Raising a limit may mitigate symptoms but does not fix a leak or unbounded workload.