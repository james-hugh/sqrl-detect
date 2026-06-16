## 2024-06-16 - Hardened logging and input validation in C CLI
**Vulnerability:** Weak log file permissions (default umask) and substring-based command/authentication bypasses.
**Learning:** Using `open()` with explicit mode `0600` is superior to `fopen()` for creating security-sensitive files. `strcasecmp()` and robust newline stripping are essential for preventing logic bypasses in CLI applications.
**Prevention:** Always use `open()` with restrictive modes for logs. Use exact string matching (`strcmp` or `strcasecmp`) instead of substring matching (`strstr`) for user commands. Ensure input buffers are cleared if `fgets` truncates input.
