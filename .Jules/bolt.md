## 2026-05-07 - Consolidating printf calls for performance
**Learning:** In CLI tools with frequent rendering (like graphs), character-by-character `printf` calls in a loop incur significant overhead due to repeated function calls and internal buffering logic. Consolidating these into a single `printf` call using `%.*s` and static buffers significantly reduces this overhead.
**Action:** Prefer string buffering or precision-based printing for repetitive patterns in CLI visualizations to minimize syscall and library overhead.
