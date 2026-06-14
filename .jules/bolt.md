## 2025-05-15 - Consolidating printf calls in loops
**Learning:** Calling `printf` for every character in a terminal-based graph significantly increases overhead due to the number of function calls and potential system calls. Using a static lookup table with `%.*s` allows for a single `printf` call per line.
**Action:** Always look for opportunities to batch terminal output in CLI applications, especially within tight loops.
