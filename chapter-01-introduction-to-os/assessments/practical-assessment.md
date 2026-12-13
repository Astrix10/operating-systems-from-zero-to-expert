# Practical Assessment

## Scenario
Investigate a Linux VM running a small service without changing system configuration.

1. Capture kernel and distribution identity.
2. Capture CPU topology and process-visible CPU count.
3. Capture memory and cgroup limits where available.
4. Launch a child process, inspect PID/PPID/state, terminate gracefully and reap it.
5. Trace a harmless command and identify three syscall categories.
6. Write an incident note explaining host/container resource visibility and two metric interpretation risks.

## Submission
Commands, sanitized output, environment details, conclusions, assumptions and cleanup note.

## Rubric (100)
Commands/reproducibility 20; interpretation 20; lifecycle 15; syscall analysis 15; container reasoning 15; safety/evidence quality 15.

Pass 75; strong 90. Never include secrets or inspect systems without authorization.