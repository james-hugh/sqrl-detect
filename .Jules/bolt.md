## 2026-02-20 - Optimizing Visuals and Data Structures
**Learning:** Micro-optimizations like using `static const char* const` for fixed string arrays and `%.*s` with a static buffer for graph rendering significantly reduce stack re-initialization and `printf` overhead.
**Action:** Prioritize static data structures and efficient format specifiers for high-frequency rendering loops.
