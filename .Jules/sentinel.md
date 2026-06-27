## 2025-06-27 - Secure Logging with Restricted Permissions
**Vulnerability:** Default file creation permissions often allow world-readability, potentially exposing sensitive logs.
**Learning:** Using `open()` with `O_CREAT` and `0600` ensures restricted file permissions upon creation. For existing files, `fchmod()` should be used to enforce these permissions. Combining this with `fdopen()` allows for secure, restricted logging while still using standard I/O functions.
**Prevention:** Always initialize log files with restricted permissions (0600 for files, 0700 for directories) using `open()` or `mkdir()` and verify/enforce them with `chmod()`/`fchmod()`.
