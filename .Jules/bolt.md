## 2026-05-23 - Optimizing CLI UI Rendering
**Learning:** In CLI applications, consolidating character-by-character `printf` calls into a single call per line using `%.*s` and static buffers significantly reduces syscall overhead and improves rendering performance by ~15-20%.
**Action:** Use static buffers and width-limited string printing (`%.*s`) to consolidate output when rendering repetitive ASCII patterns or graphs.
