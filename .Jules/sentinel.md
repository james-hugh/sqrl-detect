## 2024-06-28 - Secure Log Permission Hardening
**Vulnerability:** Permissive file and directory permissions for security-sensitive logs.
**Learning:** Default `mkdir` and `fopen` with "a" can result in overly permissive access (depending on umask) if not explicitly hardened. Using `chmod` and `fchmod` ensures that even if a directory or file exists, its permissions are correctly reset to the minimum required (0700/0600) to prevent unauthorized access by other users on the system.
**Prevention:** Always use `open()` with explicit mode flags and `fchmod()` for files, and `chmod()` for directories immediately after creation or opening to enforce strict access control.
