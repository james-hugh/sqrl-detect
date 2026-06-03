## 2025-05-14 - Optimizing terminal rendering and event generation
**Learning:** Consolidating character-by-character `printf` calls into a single call with precision specifiers (`%.*s`) significantly reduces syscall overhead in CLI applications. Additionally, using `static` for local arrays of constants avoids redundant stack allocation.
**Action:** Always prefer consolidated I/O for repeated patterns and `static` for constant lookup tables in C.
