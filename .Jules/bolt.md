## 2026-02-19 - Optimizing Console Rendering
**Learning:** Consolidating multiple character-by-character `printf()` calls into a single `printf()` with a length-limited string (`%.*s`) and a static buffer significantly reduces the overhead of system calls and internal buffering, improving frame rates for terminal-based visualizations.
**Action:** Use static buffers and `%.*s` to batch character output in hot loops for terminal rendering.
