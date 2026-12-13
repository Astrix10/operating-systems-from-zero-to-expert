# Project — OS Environment Inspector

## Objective
Build a safe command-line utility that collects a snapshot of the current environment. It reinforces process identity, platform metadata and the difference between portable APIs and Linux-specific interfaces.

## Requirements
- Python 3.10+, standard library only.
- Display OS name, kernel release, architecture, Python version, PID, parent PID and current directory.
- On Linux, optionally read selected non-sensitive fields from /proc/meminfo.
- Support JSON output and gracefully handle unavailable files.
- Never require root or modify system state.

## Implementation: os_inspector.py

~~~python
#!/usr/bin/env python3
"""Collect a safe, read-only snapshot of the current OS environment."""
from __future__ import annotations
import argparse
import json
import os
import platform
from pathlib import Path
from typing import Any


def read_linux_memory() -> dict[str, str]:
    """Read selected memory fields from Linux procfs when available."""
    result: dict[str, str] = {}
    try:
        for line in Path("/proc/meminfo").read_text(encoding="utf-8").splitlines():
            key, separator, value = line.partition(":")
            if separator and key in {"MemTotal", "MemAvailable", "SwapTotal", "SwapFree"}:
                result[key] = value.strip()
    except (OSError, UnicodeError):
        pass
    return result


def collect_snapshot() -> dict[str, Any]:
    """Collect portable process/platform facts and optional Linux details."""
    snapshot: dict[str, Any] = {
        "system": platform.system(),
        "release": platform.release(),
        "machine": platform.machine(),
        "python": platform.python_version(),
        "pid": os.getpid(),
        "parent_pid": os.getppid(),
        "working_directory": os.getcwd(),
    }
    if platform.system() == "Linux":
        snapshot["memory"] = read_linux_memory()
    return snapshot


def main() -> int:
    """Parse options and print a snapshot."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--json", action="store_true", help="emit JSON")
    args = parser.parse_args()
    snapshot = collect_snapshot()
    if args.json:
        print(json.dumps(snapshot, indent=2, sort_keys=True))
    else:
        for key, value in snapshot.items():
            print(f"{key}: {value}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
~~~

## Tests: test_os_inspector.py

~~~python
import unittest
import os_inspector


class InspectorTests(unittest.TestCase):
    def test_snapshot_has_process_identity(self):
        snapshot = os_inspector.collect_snapshot()
        self.assertEqual(snapshot["pid"], os_inspector.os.getpid())
        self.assertEqual(snapshot["parent_pid"], os_inspector.os.getppid())

    def test_snapshot_has_platform_fields(self):
        snapshot = os_inspector.collect_snapshot()
        for field in ("system", "release", "machine", "python"):
            self.assertTrue(snapshot[field])


if __name__ == "__main__":
    unittest.main()
~~~

## Run and test

~~~bash
python3 os_inspector.py
python3 os_inspector.py --json
python3 -m unittest -v
~~~

## Design discussion and extensions
platform and os are portable; /proc/meminfo is Linux-specific. Procfs is a kernel-provided virtual filesystem, not persistent disk data. A snapshot can become stale immediately. Extend with CPU count, boot time, mocked missing-procfs tests and timestamped snapshots. Benchmarking is not meaningful for this small inventory tool; correctness, portability and safe behavior are the relevant measures.

## Acceptance criteria
Runs without root, emits valid JSON, passes tests, degrades gracefully off Linux and documents portable versus Linux-specific fields.