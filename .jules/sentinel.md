# Sentinel Journal

## 2026-02-19 - Authentication Bypass via Partial Match
**Vulnerability:** The `authenticate_user` function used `strstr` to validate the sacred prayer "GLORY BE". This allowed authentication to succeed even if the input contained additional characters (e.g., "NOT GLORY BE"), leading to a bypass of intended security controls.
**Learning:** Using substring matching for exact credential or command validation is a common security pitfall. It lacks the precision required for strict authentication.
**Prevention:** Always normalize input (e.g., stripping newlines) and use strict string comparison (`strcmp`) for sensitive validation tasks.
