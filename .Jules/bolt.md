# Bolt's Journal - STNM3K Performance

## 2025-01-24 - Journal Initialization
**Learning:** Initialized Bolt's journal for STNM3K to track critical performance learnings.
**Action:** Always check this file before starting and update with significant findings.

## 2025-01-24 - Consolidating I/O and Static Storage
**Learning:** Character-by-character `printf` calls in a terminal-intensive app create significant overhead. Consolidating them into a single call using `%.*s` with a static symbol buffer improved logic performance by ~2.8x. Additionally, moving local constant arrays to `static const char* const` avoids redundant stack initialization.
**Action:** Always look for nested loops with `printf` and prefer bulk I/O or precision specifiers.
