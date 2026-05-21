# Bolt's Performance Journal - STNM3K

## 2026-05-19 - Initial Profiling and Optimization Plan
**Learning:** The `print_graph_of_chaos` function uses multiple `printf` calls in a nested loop, which is inefficient for CLI rendering. `get_random_threat` initializes a local array of strings on every call, causing unnecessary stack churn.
**Action:** Consolidate `printf` calls using static buffers and `%.*s`. Change the threats array to `static const` to avoid re-initialization.

## 2026-05-19 - Results of CLI Optimization
**Learning:** Consolidating character-by-character `printf` calls into a single call per line using `%.*s` and static buffers reduced execution time from approximately 1.045s to 0.845s for 1,000,000 iterations, a ~19% improvement.
**Action:** Apply this pattern to other CLI UI elements that require repeated character printing.
