## 2025-06-05 - Secure Log File Permissions
**Vulnerability:** Default file permissions for sensitive logs.
**Learning:** Using `fopen(path, "a")` relies on the system umask, which may result in world-readable log files (e.g., `0644`). In security-sensitive contexts, this exposes data to other users on the system.
**Prevention:** Use `open()` with explicit mode `0600` (owner-read/write only) combined with `O_CREAT` to ensure restricted access at file creation time. Convert to `FILE*` using `fdopen()` for high-level I/O.
