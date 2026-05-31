## 2026-05-31 - [Hardening STNM3K]
**Vulnerability:** Fuzzy matching in authentication and insecure log file permissions.
**Learning:** Using `strstr` for authentication allows bypassing checks with longer, crafted strings. Default `fopen` may create files with overly permissive world-readable permissions.
**Prevention:** Use `strcmp` for exact string matching in security-critical paths. Use `open` with explicit mode `0600` for sensitive logs.
