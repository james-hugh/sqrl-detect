## 2026-05-07 - Authentication Bypass via Loose String Matching
**Vulnerability:** The `authenticate_user` function used `strstr` to verify the sacred prayer, allowing inputs like "NOT GLORY BE" to pass authentication.
**Learning:** Using substring matching for authentication secrets is inherently insecure as it doesn't enforce exact matches.
**Prevention:** Always use `strcmp` (or constant-time comparison for actual secrets) after properly sanitizing input (e.g., removing newlines) to ensure an exact match.
