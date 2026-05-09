## 2026-05-07 - Consolidated printf calls in CLI visualization
**Learning:** In CLI applications, repeated character-by-character `printf` calls within a nested loop introduce significant overhead due to function call and potentially syscall (if unbuffered) costs. Using static buffers and the `%.*s` precision specifier allows for consolidating these into a single `printf` call per line.
**Action:** Always look for opportunities to replace character-level output loops with buffered string output in performance-sensitive CLI visualization code.
