# 1.1 Why an Operating System Exists

A computer contains finite resources: CPU cores, RAM, storage, network interfaces and devices. If every application controlled hardware directly, each program would need device-specific code, applications could corrupt one another's state, and concurrent access would be difficult to coordinate.

An **operating system (OS)** is privileged system software that manages hardware resources and provides stable abstractions and services to programs.

## Two complementary views

- **Resource manager:** allocates CPU time, memory, storage and devices; enforces isolation; coordinates contention.
- **Abstraction provider:** presents processes, virtual address spaces, files and sockets instead of exposing raw hardware details.

## Hardware complexity to OS abstraction

| Hardware concern | OS abstraction | Benefit |
|---|---|---|
| CPU executes instructions | Processes and threads | Multiple tasks progress through scheduling |
| Physical RAM is finite | Virtual address space | Isolation and a convenient address model |
| Storage uses blocks/sectors | Files and directories | Named, structured persistent data |
| Device-specific registers | Drivers and device interfaces | Common interfaces over different hardware |
| Network frames and queues | Sockets | Communication through endpoints |

An abstraction is a contract, not magic. File access still has latency; process switches have overhead; virtual memory still consumes physical resources.

## Core OS services
- Program execution and process/thread management.
- Memory allocation, address translation and protection.
- File and directory operations.
- Device and I/O management.
- Inter-process communication and networking.
- Error handling, accounting, access control and security.

## Conceptual architecture

~~~text
+---------------------------------------------+
| Applications: editor, browser, database    |
+---------------------------------------------+
| Libraries and runtime environments         |
+---------------------------------------------+
| System-call interface                      |
+---------------------------------------------+
| Kernel: scheduling, memory, files, network  |
| drivers, security, IPC                      |
+---------------------------------------------+
| CPU | RAM | storage | network | devices     |
+---------------------------------------------+
~~~

This is conceptual; OS designs differ, and some services execute in user space.

## Example: sharing one CPU
Suppose three processes are runnable on one CPU core. The scheduler chooses one, runs it, then may switch to another. A timer interrupt can return control to the kernel so it can make a scheduling decision. Each process experiences progress even though only one executes on that core at a given instant.

## Trade-offs
Isolation improves reliability but requires validation and context switching. Sharing improves utilization but creates contention. Caching improves average latency but introduces eviction and durability questions. General abstractions improve portability but can hide performance costs.

## Check yourself
1. Give one example of the OS as a resource manager and one as an abstraction provider.
2. Why does a file abstraction not mean storage access is free?
3. What could go wrong if applications could write arbitrary device registers?