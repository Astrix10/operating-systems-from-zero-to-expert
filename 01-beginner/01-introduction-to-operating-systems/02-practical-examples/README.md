# Practical Examples — Chapter 01

Run on Linux or WSL2. Outputs vary by machine.

## Bash: environment and shell process

~~~bash
uname -a
printf 'User: '; id
printf 'Shell PID: %s\\n' "$$"
ps -o pid,ppid,stat,comm -p "$$"
~~~

## Python: process identity

Save as process_info.py:

~~~python
"""Print basic information about this running process."""
import os
import platform

def main() -> None:
    """Display process and platform information."""
    print(f"PID: {os.getpid()}")
    print(f"Parent PID: {os.getppid()}")
    print(f"Platform: {platform.platform()}")

if __name__ == "__main__":
    main()
~~~

Run: python3 process_info.py

## C/POSIX: process identity

Save as get_pid.c:

~~~c
#include <stdio.h>
#include <unistd.h>

/** Print this process's PID and its parent's PID. */
int main(void) {
    printf("PID: %ld\\n", (long)getpid());
    printf("PPID: %ld\\n", (long)getppid());
    return 0;
}
~~~

Build: cc -Wall -Wextra -Wpedantic get_pid.c -o get_pid
Run: ./get_pid

## Java: process identity

Save as ProcessIdentity.java:

~~~java
/** Display the current Java process identifier. */
public final class ProcessIdentity {
    private ProcessIdentity() { }

    /** Program entry point. */
    public static void main(String[] args) {
        System.out.println("PID: " + ProcessHandle.current().pid());
        System.out.println("Command: " + ProcessHandle.current().info()
                .command().orElse("unknown"));
    }
}
~~~

Build and run: javac ProcessIdentity.java && java ProcessIdentity

The shell, Python interpreter and Java runtime are user-space processes. Their process identity comes from OS-provided interfaces.