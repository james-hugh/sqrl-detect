## 2025-05-15 - Initial Performance Audit
**Learning:** The STNM3K application is a CLI-based tool with a main monitoring loop. A significant bottleneck in terminal-heavy applications is the number of `printf` calls, especially when rendering "graphics" like the Graph of Chaos character by character.
**Action:** Consolidate multiple `printf` calls into single calls per line using string precision formatters (`%.*s`) and static buffers to reduce I/O overhead.
