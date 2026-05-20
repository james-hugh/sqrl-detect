## 2026-05-19 - Log Directory Hardening and Audit Logging
**Vulnerability:** Insecure log directory permissions and susceptibility to symlink/file hijacking.
**Learning:** Using `stat()` instead of `lstat()` allowed for potential symlink race conditions, and lack of explicit `umask` or `chmod` on existing directories could lead to sensitive logs being world-readable. Additionally, lack of audit logging for authentication events obscured potential brute-force or hijacking attempts.
**Prevention:** Always use `lstat()` to verify directory integrity, enforce secure `umask(0077)` and `chmod(0700)` on sensitive directories, and implement comprehensive audit logging for all authentication-related events.
