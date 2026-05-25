## 2026-05-25 - Secure Log Initialization
**Vulnerability:** Symlink attack on log directory.
**Learning:** Using `stat()` is insufficient as it follows symlinks; `lstat()` must be used to verify the file type of the target path.
**Prevention:** Always use `lstat()` and `S_ISDIR()` to validate directories before use, and apply strict `umask()` and `chmod()` to ensure least privilege.
