## 2026-02-19 - Optimizing Terminal Output
**Learning:** Issuing many small `printf` calls (e.g., character by character) is much slower than fewer, larger calls due to system call overhead and terminal rendering.
**Action:** Consolidate output using format specifiers like `%.*s` and static buffers to render complex CLI elements (like graphs) in fewer operations.
