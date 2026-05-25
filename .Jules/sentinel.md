## 2026-05-24 - Defensive Directory Initialization
**Vulnerability:** Use of `stat()` and `mkdir()` without proper security checks can lead to symlink attacks or execution in insecure environments.
**Learning:** Using `lstat()` allows detection of symbolic links before operating on a path. Pairing this with `umask()` and explicit `chmod()` return-value validation ensures the application operates in a known, secure filesystem state.
**Prevention:** Always use `lstat()` for security-critical path checks and enforce restrictive permissions (`0700`) on application data directories.
