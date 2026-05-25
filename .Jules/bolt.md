## 2026-05-24 - Efficient CLI Rendering
**Learning:** Consolidating character-by-character `printf` calls into a single call per line using `%.*s` and static buffers significantly reduces syscall overhead and improves rendering speed for terminal visualizations.
**Action:** Use string consolidation for all repeating CLI patterns or graph rendering.
