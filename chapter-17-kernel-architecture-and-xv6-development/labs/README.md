# Guided Labs — Kernel Architecture and xv6 Development

**Safety boundary:** run in a VM, WSL2, disposable container, or xv6/QEMU environment. Never change host kernel parameters, containers, namespaces or cgroups outside an isolated study environment.

## Lab 1 — Inspect
Build xv6 in an isolated environment, trace a user program through a trap, and implement one small, tested kernel change. Record version, commands, output excerpt and the exact claim supported. Use procfs, strace, perf or QEMU only where available.

## Lab 2 — Instrument
Build a minimal reproducer with explicit error checks. Capture a trace before and after one controlled change. **Worked answer:** preserve failure context, verify cleanup, and attribute only effects visible in the trace.

## Lab 3 — Evaluate
Run warm-up plus five trials. Report median, range, environment, workload and limitations. **Worked answer:** a metric is useful only when tied to a hypothesis and an observable transition.