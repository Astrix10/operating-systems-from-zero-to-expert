# Canonical Chapter Standard

Every one of the 18 chapters MUST use the same structure and quality gate. No chapter is complete because its folders exist.

```text
chapter-NN-topic/
├── README.md
├── theory/{theory.md,internal-working.md,architecture.md,real-world-applications.md}
├── diagrams/{architecture.md,process-flow.md,memory-flow.md}
├── examples/{c/,java/,python/,linux/}
├── labs/{lab-01/,lab-02/,lab-03/}
├── exercises/{beginner/,intermediate/,advanced/,solutions/}
├── interview-questions/{beginner.md,intermediate.md,expert.md,output-based.md,scenario-based.md,answers-and-explanations.md}
├── assessments/{quiz.md,practical-assessment.md}
└── projects/project-01/
```

## Non-negotiable content requirements
- Theory: teach prerequisites, precise terminology, mechanisms, invariants, trade-offs, failure modes, worked examples and connections to later chapters.
- Diagrams: Mermaid source plus an executable animation when motion clarifies a mechanism. Animation must have controls, labels, and a written explanation; never substitute decoration for technical accuracy.
- Examples: compilable/runnable code, toolchain versions, build/run commands, expected output, edge cases and comments. Use C, Java, Python and Linux/Bash where relevant; explain when a language is not suitable for a kernel-level demonstration.
- Labs: at least three guided labs per chapter. Each has objectives, prerequisites, safe environment, exact commands, expected observations, questions, full solution, troubleshooting and cleanup.
- Exercises: at least 10 progressive tasks across beginner/intermediate/advanced. The solutions directory must contain complete solutions, reasoning, complexity/performance notes and tests where applicable.
- Interviews: separate beginner, intermediate and expert banks; output-based and scenario-based questions; answer guide with detailed reasoning, follow-ups and common traps. Include SDE2/SDE3 depth: internals, debugging, performance, concurrency, reliability and design trade-offs.
- Project: a substantial chapter-specific implementation with requirements, architecture, source, tests, usage, limitations and benchmark plan/results when meaningful.
- Assessments: answerable quiz and practical assessment with rubrics and answer key.
- Quality: no TODO-only documents, fake output, untested claims or copied filler. State platform/version assumptions and distinguish Linux-specific behavior from general OS concepts.

## Completion gate
A chapter is marked **complete** only after all required files are substantive, examples and project tests have been run (or explicitly marked unverified with reason), all lab solutions exist, interview banks meet their target, and links are checked. Target interview bank per chapter: 50 questions (15 beginner, 15 intermediate, 10 expert, 5 output-based, 5 scenario-based), with worked answers and SDE3 follow-ups.
