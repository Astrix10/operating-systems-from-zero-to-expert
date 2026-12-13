# Project 01 — OS Environment Inspector

## Goal
Build a diagnostic utility that reports OS identity, machine architecture, process identity and logical CPU visibility. It must distinguish kernel identity, user-space distribution and process-visible resources.

## Requirements
Python 3.11+, standard library only; stable labels; graceful handling of unavailable metadata; unit tests; no privileged operations or secret collection.

## Architecture
Separate `collect_snapshot()`, `normalize_snapshot()`, `render_text()` and `render_json()`. Inject the collector in tests so tests do not depend on the current host.

## First milestone
Run [the Python example](../../examples/python/os_snapshot.py). Extend it to return a dictionary and serialize JSON. Add `unittest` cases for required keys and value types.

## Acceptance criteria
Runs on supported OSes; labels CPU count as process/runtime-visible; does not equate logical CPUs with physical cores; tests pass with `python -m unittest`; records OS and Python versions used for verification.

## SDE3 extension
Add optional Linux cgroup v2 probes for `cpu.max` and `memory.max`. Handle missing files, `max` sentinel and parent hierarchy. Use temporary fixture files in tests. Never infer host-wide limits from one cgroup file alone.