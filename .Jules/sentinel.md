# Sentinel's Journal - STNM3K Security

## 2025-06-01 - Initial Scan
**Vulnerability:** Weak file permissions on logs and thread-unsafe `ctime` usage.
**Learning:** Default `fopen` may create files with overly permissive masks depending on the environment. `strstr` for authentication allows partial match bypasses.
**Prevention:** Use `open` with explicit modes and `strcmp` for exact command matching.
