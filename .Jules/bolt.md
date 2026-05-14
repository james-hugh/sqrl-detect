
## 2026-02-19 - Consolidated Printf for CLI Rendering
**Learning:** Character-by-character `printf` calls in loops (e.g., for drawing bars or graphs) create significant overhead due to repeated library calls and format parsing.
**Action:** Use static character buffers (e.g., `"XXXX..."`) combined with the `%.*s` precision specifier to print variable-length segments in a single consolidated `printf` call.
