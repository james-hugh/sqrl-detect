# Sentinel's Journal - Critical Security Learnings

This journal tracks critical security vulnerabilities and learnings discovered during the protection of STNM3K.

## 2026-06-08 - Hardened Log Permissions
**Vulnerability:** Log files (`logs/holy_scrolls.txt`) were created with default umask permissions (e.g., 0664), making sensitive "holy scrolls" readable by other users on the system.
**Learning:** `fopen()` does not allow specifying explicit file permissions. In security-sensitive contexts, `open()` with `O_CREAT` and a specific mode (like `0600`) should be used instead.
**Prevention:** Always use `open()` with restricted modes (`0600` or `0400`) for logs or data containing sensitive system state, then wrap with `fdopen()` if a `FILE*` stream is needed.
