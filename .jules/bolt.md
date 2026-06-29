## 2024-06-29 - Reducing Syscalls in CLI Rendering
**Learning:** In CLI applications, character-by-character printing using `printf` in a loop is significantly slower than using a single `printf` with `%.*s` and pre-defined buffers. This is primarily due to the overhead of multiple system calls for I/O. Additionally, making frequently accessed string arrays `static` avoids redundant stack allocations and initializations.
**Action:** Use `%.*s` with static buffers for repeated character patterns in CLI visualizations and declare constant data as `static` to improve performance.
