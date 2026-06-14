## 2026-06-14 - Hardened Log File Permissions
**Vulnerability:** The application was creating log files using `fopen` in append mode without specifying file permissions. In Unix-like environments, this often results in default permissions (e.g., `0644` or `0664`), allowing other users to read potentially sensitive security logs.
**Learning:** Using `open()` with an explicit mode (e.g., `0600`) before `fdopen()` is a robust way to enforce the principle of least privilege for sensitive files in C. This ensures the file is created with restricted access from the start.
**Prevention:** Always specify restricted file permissions (e.g., owner-only) when creating files that will contain sensitive information, audit trails, or security events.
