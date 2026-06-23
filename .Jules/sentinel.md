# Sentinel's Journal - Critical Security Learnings

> "Trust nothing, verify everything."

## 2025-05-14 - Hardening Log Permissions and Audit Trails
**Vulnerability:** Log files and directories were created with default permissions, potentially allowing other users on the system to read sensitive security events or threats. Lack of authentication audit logging made it impossible to trace unauthorized access attempts.
**Learning:** Default `fopen` with "a" uses system-default umask, which is often too permissive for security logs. Explicitly setting directory permissions with `chmod` and file permissions with `open(..., 0600)` provides Defense in Depth.
**Prevention:** Always explicitly set restrictive permissions (e.g., 0700 for directories, 0600 for files) when handling security-sensitive data. Implement audit logging for all authentication-related events.
