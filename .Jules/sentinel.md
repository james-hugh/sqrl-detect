# Sentinel's Journal - Security Learnings

## 2026-05-19 - Symlink Protection and Secure File Creation
**Vulnerability:** The application used `stat()` to check for the log directory and did not set a `umask`, potentially allowing symlink-based file hijacking and overly permissive log file creation.
**Learning:** Insecure directory checks in C can be exploited via symlinks. Default file permissions depend on the environment's `umask`, which might be too permissive.
**Prevention:** Use `lstat()` to verify directory types (ensuring it's not a symlink) and call `umask(0077)` at startup to enforce strict default permissions for all files and directories created by the process.
