## 2026-07-04 - Optimized printf calls in loops
**Learning:** Calling printf character-by-character in a loop is significantly slower than using precision formatting (%.*s) with pre-filled buffers due to reduced system call and internal buffering overhead.
**Action:** Always prefer buffered or bulk printing for ASCII visualizations in CLI tools.

## 2026-07-04 - Static array initialization for read-only data
**Learning:** Local constant arrays are re-initialized on the stack every time a function is called. Declaring them as static const moves them to the read-only data segment, saving stack allocation and initialization time.
**Action:** Use static const for fixed lookup tables or string arrays within functions.
