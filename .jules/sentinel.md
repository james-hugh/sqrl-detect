## 2026-02-19 - Hardened Input Parsing
**Vulnerability:** Use of `strstr` for command validation allowed for partial matches and potential bypasses (e.g., "NOT GLORY BE").
**Learning:** `strstr` is too permissive for exact command or credential matching.
**Prevention:** Strip trailing newlines from `fgets` and use `strcmp` or `strcasecmp` for exact string comparison.
