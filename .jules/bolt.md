## 2025-05-15 - Optimizing Terminal Rendering in C
**Learning:** High-frequency `printf` calls in tight loops for character-by-character rendering significantly increase function call overhead and can become a bottleneck even with buffered I/O. Using `%.*s` with a static lookup table allows for consolidating many calls into a single `printf` per line.
**Action:** Always look for opportunities to batch terminal output, especially for ASCII visualizations, using precision-based string formatting.

## 2025-05-15 - Isolating Logic in Benchmarks
**Learning:** Terminal rendering and I/O latency can drown out the actual logic performance when benchmarking CLI tools.
**Action:** To accurately measure logic-level optimizations in terminal-heavy functions, redirect `stdout` to `/dev/null` during timed execution to isolate the performance of the code under test.
