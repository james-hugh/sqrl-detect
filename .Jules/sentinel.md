## 2026-05-16 - Hardened Security Initialization and Logging
**Vulnerability:** Insecure default log directory permissions and lack of authentication audit trails.
**Learning:** Initializing systems with permissive umask and failing to explicitly set directory permissions can lead to unauthorized log access. Additionally, silent authentication failures hinder incident response.
**Prevention:** Use `umask(0077)` and explicit `chmod(LOG_DIR, 0700)` at startup. Implement comprehensive logging for authentication success, failure, and unexpected stream closures.
