# Linux inspection commands

Run in a Linux VM/container/WSL2. Commands are read-only except where noted.

| Purpose | Command |
|---|---|
| Kernel identity | `uname -a` |
| Distribution | `cat /etc/os-release` |
| CPU topology | `lscpu` |
| Memory summary | `free -h` |
| Process tree | `ps -ef --forest` |
| Syscall trace | `strace -f -o trace.log /bin/echo hello` |
| Mounts | `findmnt` |

For cgroup v2, inspect `cpu.max` and `memory.max` in the process's cgroup. `max` means no limit at that cgroup level; parent cgroups may still constrain it. Only trace processes you own or are authorized to inspect. Sanitize logs before sharing.