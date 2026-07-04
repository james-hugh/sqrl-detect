## 2025-07-04 - Restricted Log File Permissions
**Vulnerability:** Log files were created with default umask permissions (e.g., 0664), potentially allowing other users on the system to read sensitive monitoring data.
**Learning:** Standard `fopen` with "a" mode relies on the process umask, which might be too permissive for sensitive security logs. Using low-level `open` with explicit mode `0600` and `fchmod` ensures that the file remains restricted to the owner even if the umask or pre-existing file permissions are more relaxed.
**Prevention:** Always use explicit permission bits (like 0600 for files or 0700 for directories) when creating files or directories that contain sensitive data. Use `fchmod` on the file descriptor to enforce these permissions regardless of the file's prior state.
