# Chapter 01 Assessments

## A. Knowledge test (10 points)
1. Define an OS using resource-management and abstraction perspectives. (2)
2. Distinguish kernel and shell. (1)
3. Explain why user/kernel privilege separation exists. (2)
4. Distinguish a system call from an ordinary library call. (2)
5. Explain one trade-off between throughput and interactive response. (1)
6. State why real-time correctness includes timing. (1)
7. Name one process-isolation mechanism. (1)

**Answer key:** (1) Shared hardware allocation plus stable abstractions/services. (2) Kernel is privileged core; shell is a user-space command interpreter. (3) Protect resources and constrain untrusted code. (4) Library call is a function interface; system call enters the kernel through a controlled interface. (5) Throughput optimization may delay an individual interactive task. (6) A late result can be incorrect even if its value is right. (7) Separate virtual address spaces/page permissions.

## B. Practical test (10 points)
1. Run Lab 1 commands and explain each field. (2)
2. Compile and run the C PID example. (2)
3. Run the Python process inspector and compare PID/PPID. (2)
4. Trace echo with strace, if available, and identify an I/O syscall. (2)
5. Run the project tests and JSON output mode. (2)

Award points for correct execution, interpretation and safe handling—not copied output.

## C. Mastery checklist
- [ ] Explain OS as resource manager and abstraction provider.
- [ ] Distinguish kernel, shell, libraries and applications.
- [ ] Explain user mode, kernel mode, system calls and interrupts.
- [ ] Classify OS types and state their priorities.
- [ ] Inspect process/platform information on Linux.
- [ ] Complete all three labs.
- [ ] Solve at least 8 of 10 exercises without solutions.
- [ ] Complete the project and tests.
- [ ] Answer the 50 interview questions with mechanisms and examples.

**Pass threshold:** 8/10 on both knowledge and practical tests, plus all safety-critical checklist items. Revisit weak areas and retest; a score alone is not mastery.