## 2025-07-07 - Log File Permission Hardening
**Vulnerability:** The application was creating a `logs` directory and `holy_scrolls.txt` file with potentially overly-permissive permissions (default umask) and didn't enforce restricted access on pre-existing files/directories.
**Learning:** Even if `mkdir` is called with `0700`, an existing directory with different permissions won't be corrected. Similarly, `fopen` with "a" doesn't allow for precise permission enforcement on creation or for existing files without extra steps.
**Prevention:** Always use `chmod` after `mkdir` to ensure directory permissions are correct regardless of whether it was just created. Use low-level `open()` with `O_CREAT` and `fchmod()` to explicitly set and enforce file permissions to `0600` for sensitive logs.
