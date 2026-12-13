# 20-Week Learning Roadmap

Suggested cadence: 15–18 hours per week. Progress by mastery, not by calendar.

| Weeks | Topics | Evidence |
|---|---|---|
| 1–2 | Chapters 01–02: OS foundations, architecture, system calls | Explain privilege boundaries; inspect a syscall trace |
| 3–4 | Chapters 03–04: processes and threads | Run process/thread experiments and explain lifecycle |
| 5 | Chapter 05: CPU scheduling | Implement FCFS, SJF, priority and round-robin simulator |
| 6 | Chapter 06: memory fundamentals | Explain address translation and fragmentation |
| 7 | Chapter 07: synchronization | Implement race-free producer/consumer patterns |
| 8 | Chapter 08: deadlocks | Analyze conditions, detection and recovery |
| 9 | Chapters 09–10: virtual memory and replacement | Simulate paging, FIFO, LRU and OPT |
| 10 | Chapter 11: IPC | Build a small IPC exercise |
| 11 | Chapter 12: filesystems | Inspect metadata, links and permissions |
| 12 | Chapter 13: I/O and devices | Explain interrupts, DMA, buffering and queues |
| 13–14 | Chapters 14–15: Linux internals and advanced memory | Use /proc, strace, perf and memory diagnostics |
| 15 | Chapter 16: virtualization and containers | Explain namespaces, cgroups and isolation |
| 16 | Chapter 17: xv6 | Trace a kernel path and implement a guided change |
| 17 | Chapter 18: performance engineering | Profile, hypothesize, measure and report |
| 18–19 | Projects and interview practice | Complete project reviews and timed question sets |
| 20 | Capstone and final assessment | Demonstrate and defend a systems project |

## Weekly study loop

- 35% theory and diagrams.
- 35% implementation and labs.
- 20% exercises and debugging.
- 10% retrieval practice: explain concepts aloud without notes.

## Project ladder

1. CPU Scheduling Simulator (Python): FCFS, SJF, priority, round-robin and waiting/turnaround/response metrics.
2. Multithreaded Task Scheduler (Java): bounded queue, worker pool, cancellation, graceful shutdown and concurrency tests.
3. Virtual Memory Simulator (Python): address decomposition, page tables, TLB model and replacement policies.
4. Concurrent Producer–Consumer Engine (Java/C): bounded buffer, backpressure, shutdown and race-free tests.
5. Linux System Monitor (Python): process, memory, CPU and filesystem snapshots.
6. xv6 kernel extension (C): implement and test a guided syscall, scheduling or tracing feature.

## Mastery gate

Advance when you can explain the concept, draw its state/data flow, predict a code trace, modify a practical example, identify a failure mode and pass the chapter assessments.