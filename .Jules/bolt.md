## 2026-05-16 - Optimized CLI UI Rendering
**Learning:** Consolidating character-by-character `printf` calls into a single call per line using `%.*s` and static buffers significantly reduces system call overhead and format parsing in CLI applications.
**Action:** Use static constant character buffers and the `%.*s` format specifier for high-frequency CLI UI elements like graphs and progress bars.
