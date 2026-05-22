## 2026-05-21 - Log Directory Symlink Vulnerability
**Vulnerability:** Use of `stat()` to check for the existence of the log directory allowed for symlink hijacking. An attacker could create a symbolic link at `logs` pointing to a sensitive file (e.g., `/etc/shadow`), causing the application to append log data to it.
**Learning:** `stat()` follows symbolic links, whereas `lstat()` does not. Always use `lstat()` when verifying the integrity of a path before operation.
**Prevention:** Use `lstat()` and verify `S_ISDIR` while ensuring the path is not a symbolic link. Complement with `umask(0077)` to ensure any created files/directories have restrictive permissions.
