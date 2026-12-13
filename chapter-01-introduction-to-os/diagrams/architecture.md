# OS Architecture

```mermaid
flowchart TB
 A[Applications] --> B[Runtime and libraries]
 B --> C[System-call interface]
 C --> D[Kernel]
 D --> E[Scheduler / memory / VFS / network]
 E --> F[Device drivers]
 F --> G[CPU / RAM / storage / devices]
 H[Interrupts and exceptions] --> D
 D -->|return to user mode| B
```

Conceptual only: DMA, memory-mapped I/O, user-space drivers and kernel-bypass networking create alternate paths. Do not infer every byte traverses every layer.