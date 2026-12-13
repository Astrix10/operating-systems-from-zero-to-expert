# Interview Bank — Chapter 01 (50 Questions)

Answer aloud. Define the concept, explain its mechanism and provide an example or trade-off.

## Beginner (15)

1. **What is an OS?** Privileged system software that manages hardware resources and provides abstractions/services such as processes, memory, files and devices.
2. **Why do we need an OS?** To share hardware safely and conveniently; otherwise each application needs device-specific control and isolation logic.
3. **What is the kernel?** The privileged core responsible for fundamental resource management and protected services.
4. **What is a shell?** A user-space command interpreter, not the kernel.
5. **What is a process?** A running program instance with execution state and resources such as an address space and open handles.
6. **What is a thread?** An execution stream within a process; threads generally share process resources but have their own stack and register state.
7. **What is a system call?** A controlled interface through which a program requests a kernel service.
8. **What is user mode?** Restricted CPU privilege for ordinary application code.
9. **What is kernel mode?** Privileged execution mode for protected kernel operations.
10. **What is multiprogramming?** Keeping multiple jobs available so another can run while one waits, often for I/O.
11. **What is time-sharing?** Sharing CPU time among active users/tasks to provide responsiveness and fairness.
12. **What is a device driver?** Software that controls or mediates access to a hardware device.
13. **What is virtual memory?** An abstraction giving processes virtual address spaces mapped to physical memory and possibly backing storage.
14. **What is a file abstraction?** A named interface to persistent or device-backed data, hiding physical storage details.
15. **What is an interrupt?** An event that transfers CPU control to a handler; hardware interrupts differ from software-requested system calls.

## Intermediate (15)

16. **How does an OS manage resources?** It allocates CPU, memory, storage and devices, enforces limits and coordinates contention.
17. **How does an OS provide abstractions?** It exposes processes, virtual memory, files, sockets and device interfaces instead of raw hardware.
18. **System call vs library call?** A library call is an ordinary function interface; it may or may not issue a system call. A system call crosses into the kernel.
19. **Program vs process?** A program is passive code/data; a process is an executing instance with runtime state.
20. **Why is protection necessary?** To prevent accidental or malicious interference between applications and the kernel.
21. **What happens during a system call?** Arguments are passed, controlled kernel entry occurs, the kernel validates and performs the request, then returns a result or error.
22. **Why are timer interrupts useful?** They let the kernel regain control and support preemptive scheduling and timekeeping.
23. **Batch vs time-sharing?** Batch targets queued-job throughput; time-sharing targets interactive response and fairness.
24. **What distinguishes real-time requirements?** Timing constraints are part of correctness; predictability and deadline behavior matter.
25. **What is a monolithic kernel?** Many core services and drivers execute in privileged kernel space.
26. **What is a microkernel?** A minimal privileged core with more services in user-space servers.
27. **What is a hybrid kernel?** An architecture combining ideas; the label varies by system.
28. **Why does caching help?** It avoids repeated slow operations, trading memory and coherence/eviction complexity for lower average latency.
29. **Why can OS abstractions have overhead?** Validation, context switches, copying, scheduling and synchronization consume resources.
30. **What does isolation mean?** One process is constrained from freely accessing another process's protected state.

## Expert (10)

31. **Mechanism vs policy in an OS?** Mechanism provides capabilities; policy decides how they are used, such as which task receives CPU time.
32. **Why is kernel attack surface important?** Privileged vulnerabilities can compromise the machine; minimize and validate exposed interfaces.
33. **Trade-offs of user-space drivers?** Better fault isolation/restartability may be possible, with IPC and latency costs.
34. **Does a microkernel guarantee security?** No; architecture can reduce privileged code, but correctness, IPC validation and implementation quality remain essential.
35. **How can fairness and throughput coexist?** Workload-aware scheduling and resource controls balance competing objectives; measure both.
36. **Why is virtualization OS-related?** It virtualizes machine resources and isolates guests through a hypervisor and hardware support.
37. **Containers vs VMs?** Containers commonly isolate processes while sharing a kernel; VMs virtualize hardware and run guest kernels.
38. **Why can file APIs expose durability concerns?** Buffers/caches may delay persistence; applications may need sync/flush semantics.
39. **How evaluate a real-time system?** Analyze worst-case execution, blocking, deadline misses and jitter, not only average throughput.
40. **Interrupts vs polling?** Interrupts notify asynchronously; polling repeatedly checks state. Compare latency, CPU cost and event rate.

## Output-based (5)

41. **What does getpid() return?** The PID of the calling process; it is not a permanent global identity.
42. **Why can two runs print different PIDs?** They are distinct process instances assigned available identifiers.
43. **What does ps -p $$ inspect in a shell?** The process whose PID is stored in the shell's $$ variable, normally that shell.
44. **What does write(1, ...) in a trace mean?** A write to file descriptor 1, conventionally standard output.
45. **A command reports Permission denied; what concepts may be involved?** Credentials, object permissions, mount options, access-control checks or security policy; inspect the failing operation.

## Scenario-based (5)

46. **A process waits on disk I/O. How can the OS run other work?** The process blocks; the scheduler chooses another runnable task.
47. **A process corrupts its own memory. Why should another remain safe?** Separate virtual address spaces and page permissions normally prevent cross-process writes.
48. **A driver crash crashes the machine. What trade-off is shown?** A privileged in-kernel driver can compromise the kernel; user-space isolation may improve containment.
49. **A sensor must meet a strict deadline. What matters?** Bounded latency, predictable scheduling, bounded blocking and validated worst-case behavior.
50. **A server has high throughput but poor tail latency. What investigate?** Scheduling, queueing, contention, I/O waits, memory pressure and workload isolation; measure percentiles.

## Follow-up drill
For every answer add a Linux example, a failure mode and a trade-off. Strong answers explain mechanisms rather than relying on textbook labels.