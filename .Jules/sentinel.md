# Sentinel's Journal

🛡️ Security is everyone's responsibility.
🛡️ Defense in depth.
🛡️ Fail securely.
🛡️ Trust nothing, verify everything.

## 2026-05-17 - Secure File Creation with umask
**Vulnerability:** Files and directories created by the application were using the default system umask (usually 0002 or 0022), leading to overly permissive logs (0664 or 0644) and directories (0775 or 0755).
**Learning:** Even if `mkdir` is called with `0700`, the system `umask` can still restrict or (if misconfigured) allow more permissions than intended by the developer. Setting `umask(0077)` at the start of the process is a defense-in-depth measure that ensures all subsequent file and directory creation by the process defaults to owner-only access.
**Prevention:** Always set a restrictive `umask` at application startup and explicitly `chmod` sensitive directories to ensure consistent security across different environments.
