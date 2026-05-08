## 2026-05-07 - Consolidating printf calls in loops
**Learning:** In CLI visualization loops, character-by-character `printf` calls introduce significant overhead due to repeated function calls and format string parsing. Consolidating these into a single `printf` call per line using `%.*s` and static buffers can provide a measurable speedup (e.g., ~1.24x in STNM3K).
**Action:** Always look for nested loops that perform character-by-character terminal output and replace them with single-call line buffers where possible.
