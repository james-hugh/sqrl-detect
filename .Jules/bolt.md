## 2024-05-28 - Consolidating I/O in CLI rendering
**Learning:** Character-by-character printing in C using multiple `printf` calls introduces significant buffered I/O overhead. Consolidating output into a single `printf` per line using `%.*s` and static symbol buffers improves rendering performance.
**Action:** Always prefer consolidated I/O for CLI visualizations like bars or graphs to reduce system call overhead and improve UI responsiveness.
