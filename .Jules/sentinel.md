## 2026-05-07 - [Authentication Bypass via Partial Match]
**Vulnerability:** The authentication system used `strstr()` to verify the sacred prayer "GLORY BE", allowing any input containing that string (e.g., "NOT GLORY BE") to pass the check.
**Learning:** Relying on substring matching for secrets or authentication tokens creates easy bypass vectors. Additionally, failing to clear sensitive input buffers in memory after use can lead to sensitive data exposure in core dumps or forensic analysis.
**Prevention:** Use `strcmp()` after stripping trailing newlines for exact string matching in authentication flows. Implement a `secure_memzero()` function with a compiler barrier to ensure sensitive data is wiped from memory regardless of optimization levels.
