# Sentinel's Journal

🛡️ Security-focused learnings and patterns for STNM3K.

## 2026-06-06 - Secure Logging Patterns in C
**Vulnerability:** Default `fopen(..., "a")` uses default umask, potentially creating world-readable logs.
**Learning:** Using `open(LOG_FILE, O_WRONLY | O_APPEND | O_CREAT, 0600)` allows explicit permission setting (owner-only) at file creation.
**Prevention:** Always use low-level `open` with explicit mode bits when creating sensitive files, then wrap with `fdopen` for stream-based I/O.
