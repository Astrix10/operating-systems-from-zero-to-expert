# Problems and Worked Answers — OS Architecture, Kernel and System Calls

## Progressive problems
### 1. Map a shell command to syscalls
**Answer:** State the definitions, list the relevant inputs, and show each transition or calculation. Verify units and distinguish an observation from an assumption.

### 2. Classify trap, fault, interrupt and abort
**Answer:** State the definitions, list the relevant inputs, and show each transition or calculation. Verify units and distinguish an observation from an assumption.

### 3. Draw the syscall path
**Answer:** State the definitions, list the relevant inputs, and show each transition or calculation. Verify units and distinguish an observation from an assumption.

### 4. Explain why arguments are validated
**Answer:** Use the OS invariant: validate inputs, update one owner of the state, handle failure, and release resources. Explain the trade-off, not only the result.

### 5. Compare monolithic, microkernel and hybrid designs
**Answer:** Use the OS invariant: validate inputs, update one owner of the state, handle failure, and release resources. Explain the trade-off, not only the result.

### 6. Measure syscall cost
**Answer:** Use the OS invariant: validate inputs, update one owner of the state, handle failure, and release resources. Explain the trade-off, not only the result.

### 7. Design a syscall API
**Answer:** Use the OS invariant: validate inputs, update one owner of the state, handle failure, and release resources. Explain the trade-off, not only the result.

### 8. Diagnose an EINTR loop
**Answer:** Propose a testable design, specify success and failure paths, measure an appropriate metric, and name the limit of the approach.

### 9. Reason about a TOCTOU bug
**Answer:** Propose a testable design, specify success and failure paths, measure an appropriate metric, and name the limit of the approach.

### 10. Defend a kernel boundary design
**Answer:** Propose a testable design, specify success and failure paths, measure an appropriate metric, and name the limit of the approach.

## Self-check
A complete solution identifies assumptions, handles errors, and includes a command, table, trace, or test that could disprove it.