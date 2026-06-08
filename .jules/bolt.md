# Bolt's Journal - Critical Learnings

## 2025-05-14 - Initial Assessment
**Learning:** The STNM3K codebase currently uses multiple `printf` calls in nested loops for visualization, and re-initializes local arrays on every function call. These are classic micro-optimization targets in C.
**Action:** Consolidate `printf` calls and use `static` for constant arrays to reduce syscall overhead and stack churn.
