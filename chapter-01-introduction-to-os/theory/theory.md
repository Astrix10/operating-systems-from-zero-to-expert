# Operating Systems — Detailed Theory

## 1. Definition and purpose
An operating system is privileged systems software that manages hardware resources and exposes controlled abstractions to programs. It has two complementary responsibilities:
- **Resource manager:** allocates CPU time, memory, storage, devices and network resources among competing workloads.
- **Abstraction provider:** exposes processes, virtual address spaces, files, sockets and timers instead of requiring every application to manipulate hardware.

A shell or desktop environment is not the kernel. A server without a graphical interface still runs an OS.

## 2. Why abstractions matter
A storage device exposes blocks and device commands; a filesystem exposes named files, directories, permissions and byte-oriented operations. A process abstracts a running program and its execution state. Virtual memory gives each process a protected address-space view. Abstractions reduce application complexity but create contracts: ownership, errors, atomicity, persistence and access rights.

## 3. Resource multiplexing
- **Time multiplexing:** tasks take turns using a CPU through scheduling and context switches.
- **Space multiplexing:** resources such as memory and storage are partitioned or mapped among users.
- **Sharing:** multiple processes may access a resource under defined synchronization and permission rules.

## 4. Protection and isolation
User mode restricts privileged instructions and protected memory access. Kernel mode permits controlled hardware and process management. MMU/page-table permissions enforce memory boundaries. Credentials and access-control checks mediate resources. Protection mechanisms are necessary but not sufficient for security; threat modeling, secure configuration, patching and operational controls also matter.

## 5. OS services
Process/thread management; memory management; filesystems; device and I/O management; networking; identity and access control; timers; accounting; error handling and observability.

## 6. Kernel architecture
- **Monolithic:** many services execute in kernel space; direct internal calls can be efficient, but privileged code and fault domain are large.
- **Microkernel:** minimal mechanisms in kernel; more services run in user space and communicate through IPC. Isolation can improve, but IPC and service orchestration add complexity.
- **Hybrid:** mixes ideas; the label alone predicts neither performance nor safety.
- **Exokernel/library OS:** exposes low-level resources and lets libraries/application components define abstractions; specialized flexibility at the cost of complexity.

Compare trusted computing base, IPC cost, fault containment, driver model, maintainability and deployment constraints—not labels alone.

## 7. OS classes and workload fit
Batch systems optimize queued work; time-sharing systems emphasize interactive response; real-time systems reason about deadlines and worst-case behavior; embedded systems operate under resource constraints; general-purpose OSes serve diverse workloads. These categories overlap.

## 8. Performance vocabulary
Throughput = completed work per unit time. Latency = elapsed time for one operation. p99 latency = threshold below which 99% of observations fall. Utilization = fraction of time a resource is busy. Fairness = allocation under a defined policy. Overhead = management work rather than useful application work.

## 9. Production example
An API's p99 latency spikes while average CPU is moderate. Possible causes include cgroup throttling, run-queue delay, memory reclaim, page faults, storage stalls, network retransmits, file-descriptor exhaustion or lock contention. Average CPU alone cannot identify the bottleneck.

## 10. Misconceptions
- OS is broader than kernel.
- A library call does not necessarily map one-to-one to a syscall.
- Context switches are not free and do not always switch processes.
- High utilization is not automatically good.
- Virtual memory is not simply “RAM backed by disk.”
- Linux behavior is not universal across all OSes.

## Review prompts
Explain why abstractions matter, why protection needs hardware support, why throughput can conflict with latency, and why a microkernel is not automatically faster or safer.