## 2025-06-10 - Consolidating printf calls in loops
**Learning:** In C applications that frequently update the terminal, the overhead of multiple `printf` calls (syscalls and buffer management) can be significant. Using static buffers and `%.*s` for string slicing allows consolidating multiple character-by-character prints into a single call.
**Action:** Always look for opportunities to consolidate `printf` calls in tight loops, especially when rendering ASCII visualizations.
