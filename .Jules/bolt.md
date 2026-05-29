## 2025-05-22 - Optimizing CLI Visualizations in C
**Learning:** Consolidating character-by-character `printf` calls into a single call using `%.*s` and a static symbol buffer significantly reduces I/O overhead. In a benchmark of 1,000,000 iterations, this optimization yielded a ~7.5% performance improvement.
**Action:** Always prefer batching I/O operations and using string precision specifiers for repeated symbols in CLI tools.
