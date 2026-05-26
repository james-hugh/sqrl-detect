# Sentinel's Journal - CRITICAL LEARNINGS ONLY

## 2026-05-26 - Fuzzy matching in authentication
**Vulnerability:** The use of `strstr` for authentication prayer validation allowed for fuzzy matching (e.g., "NOT GLORY BE" would pass).
**Learning:** Input validation for security-sensitive operations must use strict comparison (`strcmp`) and explicitly handle line endings (`strcspn`).
**Prevention:** Always strip newlines from user input before performing strict string comparisons for authentication or command selection.
