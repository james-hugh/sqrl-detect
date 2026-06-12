## 2025-05-15 - Loose Authentication Check Bypass
**Vulnerability:** The `authenticate_user` function used `strstr()` to validate the sacred prayer "GLORY BE". This allowed any input containing the string (e.g., "GLORY BE NOT") to bypass the check.
**Learning:** Using substring matching for security-critical input validation is inherently dangerous as it allows for unintended or malicious payloads to be accepted.
**Prevention:** Always use strict string comparison (e.g., `strcmp()`) and ensure that input buffers are properly sanitized (e.g., stripping trailing newlines) before validation.
