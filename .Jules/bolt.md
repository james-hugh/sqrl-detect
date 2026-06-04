# Bolt's Journal - STNM3K Performance

## 2026-05-14 - Initial Assessment
**Learning:** The STNM3K dashboard rendering in `print_graph_of_chaos` uses character-by-character `printf` calls, which can be inefficient due to multiple syscalls per line.
**Action:** Consolidate these calls into a single `printf` per line using `%.*s` and static buffers to improve performance.
