## 2025-07-05 - Hardening Log File Permissions
**Vulnerability:** Log files containing potentially sensitive network monitor events were created with default umask permissions, allowing other users on the system to read the "Holy Scrolls of Truth".
**Learning:** Using `fopen(..., "a")` relies on the system umask for file creation. For sensitive logs, explicit permission control is necessary.
**Prevention:** Use `open()` with `O_CREAT` and explicit mode `0600`, followed by `fdopen()` if stream-based I/O is desired, or use `fchmod()` on the file descriptor to ensure restricted permissions regardless of umask or file existence.
