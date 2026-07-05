## 2025-05-15 - Optimizing ASCII Graph Rendering
**Learning:** Replacing character-by-character loops using `printf` with line-buffered `printf("%.*s")` calls and static buffers significantly reduces system call overhead. While modern compilers (like gcc with -O2) can sometimes optimize simple loops, explicit line-buffered printing remains more efficient and predictable, especially in I/O-bound CLI applications.

**Action:** Prefer using the `%.*s` format specifier with static string buffers for repeating characters or rendering bars in CLI tools instead of nested loops.
