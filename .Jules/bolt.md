## 2025-06-22 - Optimizing ASCII rendering
**Learning:** In performance-sensitive C rendering code, replacing character-by-character loops with string precision formatters (%.*s) significantly reduces logic overhead and I/O buffering costs.
**Action:** When rendering bars or graphs, use static buffers and the %.*s precision specifier to consolidate multiple prints into a single call.
