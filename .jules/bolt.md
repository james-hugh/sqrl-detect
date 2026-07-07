# Bolt's Performance Journal

## 2025-05-14 - Initial scan of STNM3K
**Learning:** Found multiple micro-optimization opportunities: redundant stack initialization in `get_random_threat` and multiple `printf` calls in `print_graph_of_chaos`.
**Action:** Benchmarked `print_graph_of_chaos` as it involves nested loops and multiple syscalls.

## 2025-05-14 - Character buffer optimization for CLI graphs
**Learning:** In CLI applications that render graphs using repeated character prints, the overhead of multiple `printf` calls can be significantly reduced by using static character buffers and the `%.*s` format specifier. In STNM3K, this reduced the number of `printf` calls in the graph rendering logic from approximately 62 to 17 per graph rendering.
**Action:** Always look for nested loop `printf` calls in CLI visualization logic for easy performance wins.
