## 2025-06-10 - Authentication Bypass via Loose String Matching
**Vulnerability:** The authentication check used `strstr` to validate the sacred prayer "GLORY BE", allowing any input containing that substring (e.g., "GLORY BE NOT") to pass.
**Learning:** Using substring matching for authentication tokens or passwords creates a bypass vulnerability where trailing malicious content is ignored by the logic.
**Prevention:** Always use exact string comparison (`strcmp`) for authentication checks and ensure input is properly sanitized (e.g., stripping trailing newlines) before comparison.
