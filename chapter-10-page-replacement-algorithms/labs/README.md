# Guided Labs — Page Replacement Algorithms

**Safety:** use a VM, WSL2 or disposable container; never inspect or kill production workloads.

## Lab 1 — Observe
Simulate reference strings, observe FIFO anomaly, and compare recency-based policies under changing locality.
~~~bash
uname -a
ps -eo pid,ppid,stat,comm --forest | head -40
cat /proc/self/status | head -25
~~~
**Answer:** record an output excerpt and connect it to one state transition; procfs fields are Linux-specific while the model is general.

## Lab 2 — Reproduce
Write a minimal C or Python program, compile or run it with error checks, and inspect with strace where meaningful. **Solution:** preserve the primary failure code, clean up acquired resources, and retry only documented transient errors.

## Lab 3 — Measure
Run five trials with /usr/bin/time -v, report median and range, and note cache/scheduler effects. **Answer:** a single run is evidence of neither a policy nor a cause.