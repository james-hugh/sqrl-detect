# Bolt's Performance Journal ⚡

## 2026-06-30 - Consolidating ASCII rendering for micro-UX
**Learning:** Character-by-character `printf` calls in a tight loop create significant overhead due to repeated I/O calls. Using `%.*s` with static buffers allowed for a ~20% performance improvement in the ASCII graph rendering.
**Action:** Always look for opportunities to batch `printf` or other I/O operations when rendering UI elements in CLI applications.

## 2026-06-30 - Static local arrays for constant data
**Learning:** Initializing local arrays on every function call incurs a small but measurable cost. Making them `static` ensures they are initialized once, providing a ~1.5% speedup for frequently called utility functions like `get_random_threat`.
**Action:** Use `static const` for fixed lookup tables or string arrays inside functions to avoid redundant re-initialization.
