# Lab 03 — Trace a System-Call Boundary

Prerequisite: Linux and `strace`. Run `strace -o trace.log /bin/echo hello`, then inspect `grep -E 'execve|write|exit' trace.log`. Run `strace -c /bin/echo hello` for a summary.

**Solution:** process startup commonly involves an exec-family operation; output commonly uses write; termination uses an exit-family operation. Dynamic loader, libc, architecture and kernel versions change the exact trace. A source-level function does not map one-to-one to a syscall.

**Extension:** trace `/bin/cat /etc/hostname` and identify file-open/read/write behavior.

**Safety/troubleshooting:** install strace if missing. If ptrace is blocked, use a VM you control; do not weaken production controls. Never trace unrelated users' processes or publish sensitive arguments.