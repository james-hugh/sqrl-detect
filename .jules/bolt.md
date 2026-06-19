# Bolt's Performance Journal

## 2026-02-19 - Optimizing Console Rendering and Constant Data
**Learning:** In C, replacing character-by-character `printf` loops with string precision formatters (`%.*s`) significantly reduces the overhead of function calls and I/O buffering. Additionally, declaring fixed string arrays as `static const char* const` prevents them from being re-initialized on the stack on every function call, moving them to the read-only data segment.
**Action:** Prefer string precision formatters for variable-length bar charts and use static constants for immutable lookup tables in performance-sensitive paths.
