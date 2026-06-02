# Bolt's Journal - STNM3K Performance

## 2025-05-14 - Initial Assessment
**Learning:** The STNM3K application is currently bound by terminal I/O and frequent `printf` calls in its visualization engine. Specifically, `print_graph_of_chaos` uses character-by-character `printf` in a nested loop, which is a classic bottleneck.
**Action:** Consolidate `printf` calls using static buffers and `%.*s` format specifiers.
