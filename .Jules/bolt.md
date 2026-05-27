## 2026-05-27 - String Precision for Consolidated CLI Printing
**Learning:** Consolidating character-by-character `printf` calls into a single `printf` with `%.*s` and a static buffer reduces system call overhead and improves terminal rendering performance in C CLI applications.
**Action:** Use string precision format specifiers for repeating characters or rendering portions of static buffers in CLI loops.

## 2026-05-27 - Static Constant Arrays for Random Selection
**Learning:** Declaring local arrays as `static const char* const` prevents redundant stack allocation and initialization on every function call, providing a small but measurable performance boost for frequently called utility functions.
**Action:** Use `static const char* const` for read-only lookup tables or message arrays within functions.
