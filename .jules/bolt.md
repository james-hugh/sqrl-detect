# Bolt's Performance Journal

## 2025-06-15 - [Consolidating Terminal I/O]
**Learning:** Replacing character-by-character `printf` calls in a loop with a single `printf` using precision strings (`%.*s`) and pre-defined buffers significantly reduces syscall overhead. In STNM3K's graph rendering, this yielded a ~10% performance improvement in micro-benchmarks.
**Action:** Always look for opportunities to batch small I/O operations into larger ones, especially in tight loops.
