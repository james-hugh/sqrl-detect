# Sentinel's Journal - Critical Security Learnings

This journal tracks critical security vulnerability patterns, unexpected side effects of fixes, and reusable security patterns discovered in the STNM3K project.

## 2026-05-22 - Strict Authentication and Log Hardening
**Vulnerability:** Fuzzy matching in authentication and insecure log file permissions.
**Learning:** Using `strstr` for authentication allows bypassing with suffix/prefix injection. Default `fopen` may create files with overly permissive modes depending on umask.
**Prevention:** Use `strcmp` for exact matches and `open` with explicit modes (e.g., 0600) for sensitive files.
