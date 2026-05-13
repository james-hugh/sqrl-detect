# Bolt's Journal - Critical Learnings Only

## 2026-02-19 - Consolidate printf calls for CLI rendering
**Learning:** Consolidating character-by-character `printf` calls into a single call per line using `%.*s` and static buffers yields a measurable speedup by reducing system call overhead and `stdio` format parsing.
**Action:** Always prefer bulk writes/formatted strings over loop-driven single-character output for terminal UI elements like graphs or bars.
