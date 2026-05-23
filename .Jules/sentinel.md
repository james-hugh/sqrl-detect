# Sentinel Journal - STNM3K Security

## 2026-05-22 - Initial Security Audit
**Vulnerability:** Loose initialization and lack of audit trails.
**Learning:** Initial version lacks explicit umask, doesn't verify if log directory is a symlink (hijack risk), and doesn't log authentication attempts.
**Prevention:** Always use umask(0077) for security-sensitive apps, use lstat to prevent symlink attacks on log directories, and implement comprehensive audit logging for all authentication events.
