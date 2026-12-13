/* POSIX system identity and process metadata example. */
#include <stdio.h>
#include <unistd.h>
#include <sys/utsname.h>

int main(void) {
    struct utsname info;
    if (uname(&info) != 0) { perror("uname"); return 1; }
    printf("System: %s %s\n", info.sysname, info.release);
    printf("Machine: %s\n", info.machine);
    printf("PID: %ld | Parent PID: %ld\n", (long)getpid(), (long)getppid());
    printf("Online CPUs: %ld\n", sysconf(_SC_NPROCESSORS_ONLN));
    return 0;
}
