## 2026-06-19 - Hardening Authentication and Audit Logging
**Vulnerability:** Loose input validation using `strstr` for authentication allowed for potentially malicious payloads to pass as long as they contained the magic string. Additionally, lack of audit logging for failed attempts hindered incident response.
**Learning:** `strstr` is unsuitable for strict command or authentication validation. Robust input normalization (stripping newlines) combined with exact string comparison (`strcasecmp`) is necessary. Furthermore, unconditional `chmod` after directory creation ensures security even if a permissive `umask` was in effect.
**Prevention:** Always use exact matching for security-critical input validation and ensure audit logs cover both successful and failed authentication events.
