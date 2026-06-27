# Bolt's Performance Journal

## 2025-05-22 - Optimizing print_graph_of_chaos
**Learning:** Character-by-character `printf` in a loop is significantly slower than a single `printf` with precision specifiers for strings.
**Action:** Use `%.*s` with pre-defined buffers to render repeated characters.
