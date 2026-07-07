## 2026-02-20 - Secure Log File Permissions
**Vulnerability:** Log files were previously created with default umask permissions, potentially allowing unauthorized users to read sensitive monitoring data.
**Learning:** Using `open()` with `O_CREAT | O_APPEND` and `0600` mode, followed by an explicit `fchmod()`, ensures that the log file is only accessible by the owner, regardless of system-wide umask settings.
**Prevention:** Always use low-level file creation with restricted permissions for sensitive logs and call `fchmod` to reinforce owner-only access.
