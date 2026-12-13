# Hands-on Labs — Chapter 01

Use a Linux VM or WSL2. These labs are read-only and require no root access. Attempt the tasks before reading solution guidance.

## Lab 1 — System inventory
**Goal:** identify kernel, architecture, current user and shell process.

Run uname -a, id, whoami and ps -o pid,ppid,stat,comm -p $$. Record kernel release, architecture, UID and shell PID. Repeat in a new terminal and compare.

**Expected:** shell sessions normally have different PIDs; machine-level facts usually remain the same.

**Solution:** uname reports kernel/platform details; id reports identity and groups; ps queries process metadata. A shell is an ordinary process created by its parent.

## Lab 2 — Observe process lifetime
Terminal A:

~~~bash
python3 -c 'import os,time; print("PID", os.getpid(), flush=True); time.sleep(20)'
~~~

While it sleeps, use the printed PID in terminal B: ps -o pid,ppid,stat,etime,comm -p PID. Repeat after it exits.

**Tasks:** describe its state while sleeping, what changes after termination, and why a PID may later be reused.

**Solution:** it is normally sleeping/interruptible while waiting. After exit it disappears once its status is reaped. PIDs are finite identifiers and can be reused.

## Lab 3 — Trace a simple command
If strace is installed:

~~~bash
strace -f -e trace=execve,openat,read,write,close /bin/echo 'OS lab'
~~~

Find the successful execve and write calls. Explain why the trace does not show every ordinary function call.

**Solution:** execve replaces the calling process image; write asks the kernel to write bytes to a file descriptor. strace reports system calls, not ordinary library calls.

## Safety
Do not use sudo, kill arbitrary processes, write to /proc, format disks or change kernel settings in these introductory labs.