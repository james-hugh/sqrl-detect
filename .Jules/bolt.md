## 2025-05-14 - Consolidating printf calls in CLI visualizations
**Learning:** In terminal-intensive applications, replacing character-by-character `printf` calls with a single `printf` using `%.*s` and static buffers significantly reduces system call overhead and `printf` engine parsing time.
**Action:** Identify nested loops that output single characters and replace them with buffered output or precision-formatted strings.
