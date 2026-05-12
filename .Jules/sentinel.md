## 2026-05-07 - Substring Authentication Bypass in STNM3K
**Vulnerability:** The authentication system used `strstr()` to verify the "sacred prayer", allowing any input containing the required phrase (e.g., "GLORY BE and bypass") to succeed.
**Learning:** Using substring matching functions for authentication or command validation creates logic bypasses.
**Prevention:** Always use exact string comparison (`strcmp`) and strip trailing whitespace/newlines from user input before validation.
