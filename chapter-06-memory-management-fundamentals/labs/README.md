# Guided Labs — Memory Management Fundamentals

Run inside a disposable VM, WSL2, or container. Do not use production processes or privileged commands.

## Lab 1 — Observe the mechanism
**Goal:** Inspect virtual mappings with procfs; relate allocation requests to allocator and page behavior; separate internal and external fragmentation.

~~~bash
uname -a
ps -eo pid,ppid,stat,comm --forest | head -40
cat /proc/self/status | head -25
~~~

Record the command, output excerpt, and one claim that the output supports. **Answer:** process metadata is exposed through procfs; the exact fields are Linux interfaces, while lifecycle concepts are general.

## Lab 2 — Reproduce with a small program
Create lab.c, compile with cc -Wall -Wextra -O0 -g lab.c -o lab, then inspect it with strace -f ./lab where applicable. Add an error check after every OS-facing call. **Expected observation:** a library-level action may trigger several kernel calls and may be interrupted or fail. **Solution:** retry only documented transient failures; preserve errno before cleanup.

## Lab 3 — Measure safely
Use /usr/bin/time -v ./lab and repeat at least five times. Report median and range, not a single run. **Answer:** measurements include scheduler noise, page faults, cache state and other load; state the environment and avoid causal claims beyond the evidence.

## Cleanup
Remove only files created in your lab directory: rm -f lab lab.c.