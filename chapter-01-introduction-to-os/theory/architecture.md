# OS Architecture and Protection

## Conceptual layers
Applications → runtimes/libraries → system-call interface → kernel subsystems → drivers → hardware. This is a mental model, not a mandatory path for every operation: DMA, memory-mapped I/O, user-space drivers and kernel-bypass networking create different paths.

## Privilege and address spaces
User mode restricts privileged instructions and protected memory. Kernel mode permits privileged operations. Page tables and MMU permissions enforce address-space boundaries. A syscall crosses a controlled privilege boundary and normally continues on behalf of the calling task.

## Mechanisms vs policies
A mechanism answers “how can sharing happen?” A policy answers “who gets what, and when?” Timer interrupts/context switching are mechanisms; scheduling priorities/fairness rules are policy. Separating these ideas supports evolution and testing.

## Security boundaries
Evaluate least privilege, credentials, capability checks, page permissions, syscall surface, device access and kernel attack surface. A boundary is only as strong as its enforcement and configuration. Root inside a container is not equivalent to an unprivileged host identity.

## Architecture review checklist
What is the trusted computing base? Who owns each resource? What is the failure domain? Which operations cross privilege/address-space boundaries? Where can contention occur? What evidence is available during failure? Which assumptions are Linux- or architecture-specific?