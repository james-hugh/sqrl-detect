## 2025-06-24 - Secure File and Directory Permissions
**Vulnerability:** Log directory and log files were created with default umask-dependent permissions, potentially allowing other users on the system to read sensitive "holy scrolls" log data.
**Learning:** Default `fopen` and `mkdir` do not guarantee restrictive permissions. Using `chmod` explicitly after directory creation and `open` with mode `0600` for files ensures privacy by default.
**Prevention:** Always use low-level `open` with explicit modes or follow up with `chmod` when creating files or directories that contain sensitive information.
