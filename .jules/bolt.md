# Bolt's Journal - STNM3K Performance

## 2026-05-15 - Initial Profiling
**Learning:** The `print_graph_of_chaos` function uses a nested loop with character-by-character `printf` calls. In CLI applications, frequent small `printf` calls can be significantly slower than a single consolidated call due to system call overhead and buffer management.
**Action:** Consolidate `printf` calls using static buffers and the `%.*s` format specifier.
