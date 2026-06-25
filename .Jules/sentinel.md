# Sentinel's Journal - Critical Security Learnings

## 2025-06-25 - Hardened Log File Permissions
**Vulnerability:** Log files were being created with default system permissions (usually 0664 or 0644), which could allow unauthorized local users to read sensitive Cocaine-Enhanced Cow Logs.
**Learning:** Using standard `fopen(..., "a")` does not allow specifying file permissions on creation.
**Prevention:** Use low-level `open()` with specific mode flags (like `0600`) and then `fdopen()` to restrict access to the file owner only.
