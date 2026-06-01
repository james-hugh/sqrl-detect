## 2025-05-14 - Optimized graph rendering in stnm3k.c
**Learning:** Consolidating multiple character-by-character `printf` calls into a single `printf` with `%.*s` and a static buffer significantly reduces I/O overhead and library call frequency.
**Action:** Always look for nested loops with repetitive single-character output as an optimization opportunity.
