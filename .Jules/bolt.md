## 2026-05-05 - Consolidating Visualization Output
**Learning:** In CLI applications with high-frequency updates, character-by-character `printf` calls significantly increase syscall overhead and overhead from function calls.
**Action:** Consolidate multiple `printf` calls into a single call per line using `%.*s` and static buffers to reduce overhead.
