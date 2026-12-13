# Lab 02 — Process Lifecycle Observation

Run:
```bash
sleep 30 &
pid=$!
ps -o pid,ppid,stat,comm -p "$pid"
kill -TERM "$pid"
wait "$pid"
status=$?
printf 'wait status=%s\n' "$status"
```

**What happens:** the shell launches a child asynchronously and captures its PID. `ps` samples process metadata. SIGTERM requests termination. `wait` collects the child's status and prevents an unreaped child. Shells commonly encode signal termination as 128+signal; exact behavior is shell-specific.

**Exercises:** explain PID reuse; distinguish zombie from running process; explain why a parent reaps children.

**Troubleshooting:** if the process exits before inspection, increase duration. If kill reports no process, it may already have exited. Prefer graceful SIGTERM over SIGKILL.