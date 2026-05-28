## 2026-05-15 - Hardening Authentication and Audit Logging
**Vulnerability:** Fuzzy string matching in authentication and insecure log file permissions.
**Learning:** Using `strstr` for authentication allows attackers to bypass checks with padded strings, and unrestricted log permissions can expose sensitive audit data to other local users.
**Prevention:** Always use strict `strcmp` for authentication/menu logic and explicitly set restricted permissions (e.g., `0600`) on sensitive files using `chmod`.
