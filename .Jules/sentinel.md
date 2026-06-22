# Sentinel Security Journal

## 2025-05-15 - Initial Security Audit
**Vulnerability:** Insecure log file permissions and missing authentication audit logs.
**Learning:** Default file creation permissions in C (via `fopen`) can be too permissive (usually 0644 or 0666 depending on umask), potentially exposing sensitive logs to other users on the system. Additionally, lack of authentication auditing makes it harder to detect brute-force attempts.
**Prevention:** Use `open()` with explicit mode `0600` for sensitive files and ensure all authentication paths (success and failure) are logged.
