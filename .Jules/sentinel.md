## 2025-06-26 - Hardening sensitive logs and input handling

**Vulnerability:** Overly permissive log files and brittle input handling.
**Learning:** Default `fopen` behavior can create files with overly broad permissions (e.g., based on umask). Using `open()` with explicit mode `0600` ensures that sensitive logs like the "Holy Scrolls of Truth" are restricted to the owner. Additionally, robust input normalization (stripping newlines and case-insensitive matching) prevents trivial bypasses and improves UX.
**Prevention:** Always use `open()` with restricted permissions for sensitive files and normalize user input before comparison.
