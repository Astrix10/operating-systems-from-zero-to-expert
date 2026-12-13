# 1.3 OS Architecture and Protection Boundaries

## User mode and kernel mode
Processors provide privilege levels. Ordinary applications execute with restricted privileges (user mode). The kernel executes with elevated privileges so it can manage page tables, devices, interrupts and protected resources. Applications request privileged services through controlled interfaces.

## System-call path

~~~text
Application
    | library/API call
    v
System-call wrapper
    | syscall instruction / trap
    v
Kernel entry: validate number and arguments
    | perform operation or return error
    v
Kernel exit / return to user mode
    v
Application receives result
~~~

A system call is not an ordinary function call: it crosses a controlled privilege boundary and has kernel-defined semantics. A hardware interrupt is usually raised asynchronously by hardware or a timer; a system call is deliberately requested by software.

## Architecture styles
- **Monolithic kernel:** many core services and drivers execute in kernel space. Direct in-kernel communication can be efficient, but a faulty component can affect the kernel.
- **Microkernel:** keeps a smaller set of mechanisms privileged and moves more services to user-space servers. Fault isolation can improve, while IPC and boundary management add complexity.
- **Hybrid designs:** combine ideas; real systems do not always fit textbook categories.
- **Modular kernel:** supports loadable components while retaining a largely monolithic execution model.

Linux is commonly described as a modular monolithic kernel. macOS uses the XNU hybrid kernel. These labels summarize design, not every implementation detail.

## Protection mechanisms
Privilege levels, virtual-memory page permissions, separate process address spaces, access-control checks, capabilities and namespaces constrain access. Hiding a UI button is not authorization; enforcement must happen at a trusted boundary.

## Security implications
A bug in unprivileged code is usually constrained by process permissions. A bug in privileged kernel code can compromise the machine. Kernel interfaces therefore validate inputs and minimize exposed attack surface.

## Safe Linux inspection

~~~bash
uname -a
id
ps -o pid,ppid,stat,comm -p $$
man 2 getpid
# If installed: strace -e trace=getpid,write /bin/echo hello
~~~

Do not trace processes you do not own or have permission to inspect.

## Check yourself
1. Why cannot an ordinary application modify page tables directly?
2. How does a system call differ from a library function?
3. What trade-off exists between monolithic and microkernel designs?