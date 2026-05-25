## 2026-05-24 - Initial Security Audit
**Vulnerability:** Fuzzy authentication matching using `strstr` and potential symlink hijacking of the log directory.
**Learning:** Using `strstr` for authentication allows bypassing checks by including the required string within a larger, potentially malicious or nonsensical input. Failing to use `lstat` and verify file types before directory creation/access can lead to symlink attacks.
**Prevention:** Always use strict string comparison (`strcmp`) for authentication and menu selection after properly sanitizing input. Use `lstat` and verify `S_ISDIR` for directory operations to prevent symlink hijacking. Implement `umask` to enforce secure default file permissions.
