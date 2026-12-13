#!/usr/bin/env python3
"""Print portable OS and process metadata using the Python standard library."""
import os
import platform
import sys

def main() -> None:
    print(f"System: {platform.system()} {platform.release()}")
    print(f"Machine: {platform.machine()}")
    print(f"Python: {sys.version.split()[0]}")
    print(f"PID: {os.getpid()} | Parent PID: {os.getppid()}")
    print(f"Logical CPUs visible to Python: {os.cpu_count()}")
    print(f"Working directory: {os.getcwd()}")

if __name__ == "__main__":
    main()
