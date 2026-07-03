## 2024-07-03 - Secure Filesystem Logging Pattern
**Vulnerability:** Log files and directories were created with default permissions, making them potentially readable by other users on the system if the umask was overly permissive.
**Learning:** Relying on `mkdir` and `fopen` for security is insufficient. Explicitly setting permissions with `chmod`/`fchmod` and using `open` with specific modes ensures that sensitive data like the "holy scrolls of truth" remains protected regardless of the environment's default settings.
**Prevention:** Always use `open(..., O_CREAT | ..., 0600)` followed by `fchmod(fd, 0600)` for sensitive files, and `chmod(dir, 0700)` for directories to enforce strict owner-only access.
