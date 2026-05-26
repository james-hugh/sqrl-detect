# Bolt's Performance Journal

## 2026-05-18 - Optimization Targets in STNM3K
**Learning:** Found that `print_graph_of_chaos` uses character-by-character `printf` which is inefficient. Memory suggests consolidated printing via `%.*s` yields ~20% improvement.
**Action:** Implement consolidated printing in `print_graph_of_chaos` and use `static const` for fixed arrays.
