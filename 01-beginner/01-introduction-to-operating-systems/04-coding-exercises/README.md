# Coding and Reasoning Exercises — Chapter 01

Solve in order. These combine coding and systems reasoning.

1. **Beginner — OS definition:** In 3–5 sentences explain the OS as resource manager and abstraction provider.
2. **Beginner — classify components:** Classify shell, browser, kernel, driver and standard C library as kernel or user-space components; state assumptions.
3. **Beginner — Python inspector:** Print PID, PPID and platform using Python's standard library.
4. **Beginner — C process identity:** Compile the C example and explain why separate runs can print different PIDs.
5. **Beginner — compare systems:** Explain one requirement difference between batch and interactive time-sharing systems.
6. **Intermediate — syscall trace:** Use strace on echo; identify one process-related call and one I/O call.
7. **Intermediate — abstraction mapping:** For a browser downloading a file, identify process, memory, socket, file and device abstractions.
8. **Intermediate — protection scenario:** Explain what could happen if a user program could write arbitrary physical memory.
9. **Advanced — architecture trade-off:** Compare monolithic and microkernel designs when a driver fails.
10. **Advanced — design an OS:** Design a tiny OS for a battery-powered sensor. State scheduling, memory, I/O and reliability priorities and justify trade-offs.

## Solution notes
1. The OS allocates shared hardware resources and exposes stable abstractions/services. It schedules execution, protects memory, manages files/devices and mediates communication.
2. Kernel and kernel-mode drivers are privileged components. Shell, browser and standard C library normally execute in user space; libraries may invoke system calls.
3. Use os.getpid(), os.getppid() and platform.platform().
4. The OS assigns an available PID; after exit it can later be reused.
5. Batch emphasizes throughput; time-sharing emphasizes interactive response and fairness.
6. execve changes the process image; write performs output through a file descriptor. Exact traces vary.
7. Browser process owns memory; networking uses sockets; kernel networking and NIC move packets; filesystem APIs persist downloaded bytes.
8. It could corrupt another process, kernel data or device mappings. Privilege and memory protection prevent unrestricted access.
9. In-kernel drivers communicate directly but faults can compromise the kernel. User-space drivers can improve containment but require IPC and boundary management.
10. A reasonable design might use event-driven or bounded real-time scheduling, limited/static allocation, low-power peripheral handling and watchdog recovery. State assumptions about deadlines and failures.

## Self-review
Score each answer 0–2: 0 incorrect, 1 partly correct, 2 correct with a mechanism or trade-off. Target 16/20 before advancing.