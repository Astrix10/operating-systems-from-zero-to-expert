# Virtual Memory and Protection Flow

```mermaid
flowchart LR
 subgraph P[Process virtual address space]
 T[Text/code]; H[Heap]; S[Shared mappings]; ST[Stack]
 end
 MMU[MMU + page tables] --> RAM[Physical frames]
 T-->MMU; H-->MMU; S-->MMU; ST-->MMU
 K[Kernel mappings]-->MMU
 MMU -->|unmapped or denied access| PF[Page-fault handler]
```

Not every virtual page is resident. A fault may allocate/map a page, load data, apply copy-on-write or terminate the process. Translation also involves TLB behavior.