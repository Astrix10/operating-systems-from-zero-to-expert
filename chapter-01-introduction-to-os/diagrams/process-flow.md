# Program and System-Call Flow

```mermaid
sequenceDiagram
 participant U as User program
 participant L as Runtime/libc
 participant C as CPU entry
 participant K as Kernel
 participant D as Device/subsystem
 U->>L: call library API
 L->>C: syscall instruction
 Note over C,K: privilege transition and state save
 C->>K: dispatch request
 K->>K: validate args and credentials
 K->>D: perform operation
 D-->>K: result or error
 K-->>C: return status
 C-->>U: resume in user mode
```

Library APIs may invoke zero, one or multiple syscalls. Entry instructions/register conventions are architecture-specific.