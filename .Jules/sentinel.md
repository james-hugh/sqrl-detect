## 2025-05-15 - [Authentication Bypass via Fuzzy Matching]
**Vulnerability:** Use of `strstr()` for passphrase validation allowed users to bypass authentication by appending arbitrary characters to the correct prayer (e.g., "GLORY BE EXTRA").
**Learning:** `strstr()` searches for a substring, which is insufficient for strict command or passphrase validation. Combined with `fgets()` which includes the newline character, direct `strcmp()` would fail without preprocessing.
**Prevention:** Always strip trailing newline/carriage return characters using `strcspn(buf, "\r\n")` and use `strcmp()` for exact match validation of security-sensitive inputs.

## 2025-05-15 - [Insecure Log Permissions]
**Vulnerability:** Log files were created with default system permissions, potentially allowing other local users to read sensitive audit logs or threat data.
**Learning:** Relying on default `umask` is insufficient for applications handling sensitive security logs.
**Prevention:** Explicitly set restrictive permissions (e.g., `0600`) on sensitive files using `chmod()` during system initialization or upon file creation.
