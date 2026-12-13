# Operating Systems: Zero to Expert

A project-driven Operating Systems curriculum for engineers preparing for backend, systems, platform, infrastructure and SDE interviews.

## Learning method

Understand the concept → inspect how Linux implements it → run experiments → implement models in C, Java or Python → solve exercises → explain trade-offs in interviews.

## 18-chapter curriculum

### Beginner
1. Introduction to Operating Systems
2. OS Architecture, Kernel and System Calls
3. Processes and Process Management
4. Threads and Multithreading
5. CPU Scheduling Algorithms
6. Memory Management Fundamentals

### Intermediate
7. Process Synchronization and Concurrency
8. Deadlocks and Resource Management
9. Virtual Memory and Paging
10. Page Replacement Algorithms
11. Inter-Process Communication
12. File Systems and Disk Management
13. I/O Systems and Device Management

### Expert
14. Linux Internals and System Programming
15. Advanced Memory and Kernel Management
16. Virtualization and Container Internals
17. Kernel Architecture and xv6 Development
18. OS Performance Engineering and Debugging

## Required package in every chapter

Every chapter is designed to be self-contained and include:
- Detailed theory: fundamentals, internal mechanisms, diagrams, trade-offs and real-world applications.
- Practical examples in C, Java, Python and Linux/Bash where appropriate.
- At least 3 hands-on labs with tasks, expected observations and worked solutions.
- At least 10 progressive exercises with complete solutions.
- 50 interview questions: 15 beginner, 15 intermediate, 10 expert, 5 output-based and 5 scenario-based, with explanations.
- A substantial chapter-specific project with requirements, architecture, implementation, tests and benchmarks where meaningful.
- Knowledge and practical assessments with answer keys and mastery checklist.

A chapter is not complete merely because folders exist. Content, examples, labs, solutions, project and assessments must be substantive and verified.

## Technology

C for POSIX/system programming; Java 21+ for concurrency; Python 3 for simulators and analysis; Linux/Bash for experiments; Docker for reproducible environments; xv6 for educational kernel work. Linux is the primary hands-on environment. A Linux VM or WSL2 is recommended.

## Repository map

- `01-beginner/` — Chapters 01–06
- `02-intermediate/` — Chapters 07–13
- `03-expert/` — Chapters 14–18
- `04-labs/` — shared lab guidance
- `05-projects/` — integrated projects
- `06-interview-preparation/` — cross-topic practice
- `07-assessments/` — cumulative assessments
- `resources/` — authoritative references

## Recommended references

- Operating Systems: Three Easy Pieces (OSTEP): https://pages.cs.wisc.edu/~remzi/OSTEP/
- Linux man-pages: https://man7.org/linux/man-pages/
- Linux kernel documentation: https://docs.kernel.org/
- MIT xv6 / 6.S081: https://pdos.csail.mit.edu/6.1810/
- The Linux Programming Interface, Michael Kerrisk.

Start with the chapter 01 learning package. Follow the roadmap and complete labs before reading their solutions.

**Release note:** repository foundation and the first chapter package are being published progressively; no chapter is marked complete until it meets the standards above.