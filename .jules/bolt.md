## 2025-06-13 - Consolidating Terminal Output Calls
**Learning:** In terminal-heavy C applications, character-by-character `printf` calls in a loop significantly increase function call overhead and can impact rendering performance. Consolidating these into a single `printf` with a string precision specifier (`%.*s`) and a static lookup table is a major win.
**Action:** Use static lookup tables and `%.*s` for repeated character rendering instead of nested loops with `printf`.
