## 2026-05-16 - Hardened File Permissions and Audit Logging
**Vulnerability:** The application created log directories and files with default system permissions (often 0775/0664), allowing other users on the system to read sensitive "holy scrolls." Additionally, authentication attempts were not audited.
**Learning:** Satirical or simulated security tools often overlook basic OS-level security controls like file descriptors' masks (umask) and audit trails, which are critical in multi-user environments.
**Prevention:** Always set a restrictive `umask(0077)` at process startup for security-sensitive applications and ensure all authentication boundaries have corresponding audit logs.
