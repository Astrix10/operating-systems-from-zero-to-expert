# Lab 01 — System Inventory

**Objective:** distinguish kernel identity, distribution metadata, hardware topology and container-visible resources.

1. Run `uname -a`, `cat /etc/os-release`, `lscpu` and `free -h`.
2. Run the Python snapshot example.
3. Compare Python's CPU count with `nproc`.
4. In a container, inspect cgroup v2 `cpu.max` and `memory.max` when available.

**Solution:** `uname` reports kernel identity; `os-release` describes the user-space distribution. `lscpu` reports topology; runtime CPU count may reflect affinity/container constraints. In cgroup v2, `cpu.max` contains quota and period (or `max`); memory.max may contain a byte limit or `max`. Check parent cgroups before concluding there is no effective limit.

**Expected result:** the values may differ; record environment type (bare metal/VM/container/WSL2), versions and explanations.

**Troubleshooting:** install util-linux for `lscpu`; use `/proc/cpuinfo` if absent; do not elevate privileges automatically. WSL2 is virtualized and will not necessarily match bare metal.