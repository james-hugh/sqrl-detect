## 2025-05-15 - Consolidating I/O calls for performance
**Learning:** In terminal-intensive C applications, character-by-character `printf` calls in nested loops introduce significant overhead due to repeated library calls and potentially syscalls. Using precision specifiers like `%.*s` with static buffers allows for a single `printf` call per line, which is much more efficient.
**Action:** Always look for opportunities to consolidate adjacent or repetitive `printf` calls into single calls using buffer formatting or precision specifiers.
