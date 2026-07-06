## 2026-07-06 - Hardening File Logging Permissions
**Vulnerability:** Default file creation permissions (umask-dependent) can leave sensitive logs world-readable.
**Learning:** Using low-level `open()` with `O_CREAT` followed by `fchmod()` allows for precise enforcement of restricted owner-only permissions (0600) even if the user's umask is permissive.
**Prevention:** Always explicitly set and verify file permissions when handling sensitive data or logs.
