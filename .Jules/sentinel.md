## 2026-02-19 - Secure Logging Practices
**Vulnerability:** Insecure file permissions for logs (originally open with default permissions, potentially readable by others).
**Learning:** Default file creation permissions can leak sensitive information in shared environments.
**Prevention:** Use `open()` with `O_CREAT | O_WRONLY | O_APPEND` and explicit mode `0600` before `fdopen()` to ensure only the owner can read/write logs. Also use `ctime_r()` for thread-safe time string generation.
