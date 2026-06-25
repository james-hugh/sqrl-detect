# Bolt's Performance Journal

## 2025-05-15 - Consolidate Graph Rendering
**Learning:** Character-by-character printing in a loop creates significant I/O overhead. Consolidating multiple `printf` calls into a single call using precision specifiers (`%.*s`) and static buffers is much more efficient.
**Action:** Use `printf("%.*s", length, buffer)` for repeated character sequences instead of manual loops.
