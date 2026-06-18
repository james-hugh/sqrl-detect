## 2026-06-18 - Authentication Bypass and Sensitive Data Exposure in Logs
**Vulnerability:** Substring-based authentication bypass and sensitive data exposure in audit logs.
**Learning:** Using `strstr()` for authentication allows attackers to bypass checks if the secret is part of a larger string (e.g., "I HATE GLORY BE"). Additionally, logging raw user input from failed authentication attempts is a high-risk pattern as it often captures actual credentials mistyped by users.
**Prevention:** Always use exact matching (`strcasecmp` or `strcmp`) with robust input normalization (newline stripping) for authentication logic. Never log raw user input in security-sensitive failure paths; use generic failure messages instead.
