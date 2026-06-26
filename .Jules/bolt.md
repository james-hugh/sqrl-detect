## 2025-05-14 - Printf Consolidation in C CLI
**Learning:** Consolidating character-by-character `printf` calls into a single `printf` per line using `%.*s` and static buffers significantly reduces rendering overhead. In this codebase, it resulted in a ~20% performance improvement for graph rendering.
**Action:** Always look for nested loops with multiple `printf` calls and consider buffer-based rendering or consolidated format strings.
