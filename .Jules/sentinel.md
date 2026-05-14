## 2026-02-19 - Substring Authentication Bypass
**Vulnerability:** The `authenticate_user` function used `strstr` to verify the sacred prayer ("GLORY BE"), allowing users to bypass authentication with strings like "NOT GLORY BE".
**Learning:** `strstr` checks for substring presence, which is insufficient for authentication where exact equality is required. This created a logic flaw that could be easily exploited.
**Prevention:** Always use `strcmp` or similar exact-matching functions for authentication tokens or passwords. Ensure input buffers are stripped of trailing newlines before comparison to avoid mismatches or forced partial matches.
