# Sentinel's Security Journal

## 2025-07-02 - Hardening Filesystem Permissions for Logs
**Vulnerability:** The application was creating the `logs/` directory and `holy_scrolls.txt` file using default `umask` settings. In many environments, this results in world-readable files (0644) and directories (0755), potentially exposing sensitive "COCAINE-COW" logs to other users on the system.
**Learning:** Default filesystem creation functions like `fopen()` and `mkdir()` are dependent on the process's `umask`, which is not always securely configured. Explicitly setting permissions is necessary for sensitive data.
**Prevention:** Use `chmod()` after `mkdir()` to enforce `0700` on directories. For files, use `open()` with `O_CREAT` and an explicit mode (e.g., `0600`), and use `fchmod()` to ensure existing files are also hardened.
