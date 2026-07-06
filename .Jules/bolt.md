## 2026-07-06 - Optimizing Repeated Static Data Initialization
**Learning:** Changing local arrays of string literals to `static const char* const` in frequently called functions prevents redundant stack initialization and can provide a measurable performance boost.
**Action:** Use static storage for fixed data in performance-critical paths.

## 2026-07-06 - Line-Buffered CLI Visualizations
**Learning:** Building full lines in a static buffer before a single `printf` call is more efficient than character-by-character printing in nested loops, especially for ASCII art or graphs.
**Action:** Use static buffers and `%.*s` format specifiers to optimize repetitive CLI rendering tasks.
