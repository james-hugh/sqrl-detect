## 2026-06-11 - Tightened Authentication Logic
**Vulnerability:** The `authenticate_user` function used `strstr` to validate the sacred prayer "GLORY BE", which allowed authentication bypass if the input merely contained the phrase as a substring (e.g., "GLORY BE NOT").
**Learning:** Using substring matching for sensitive authentication tokens or prayers can lead to loose validation and bypasses.
**Prevention:** Always use exact string comparison (`strcmp`) for authentication checks and ensure input is properly sanitized (e.g., stripping newlines) before comparison.
