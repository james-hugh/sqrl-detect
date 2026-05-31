# Bolt's Journal - Performance Optimization Learnings

## 2025-05-14 - Consolidating Terminal I/O
**Learning:** In CLI applications, repeated character-by-character `printf` calls can be significantly slower than a single consolidated `printf` call due to syscall overhead. Using `%.*s` with a static buffer is an efficient way to render repeated symbols.
**Action:** Use consolidated `printf` calls for UI elements like bars or graphs.

## 2025-05-14 - Static String Allocation
**Learning:** Local arrays of string literals in frequently called functions are re-allocated on the stack each time. Using `static const char* const` keeps them in the data segment, reducing overhead.
**Action:** Declare invariant string arrays as `static const char* const`.
