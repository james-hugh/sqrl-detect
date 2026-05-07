## 2026-05-07 - Authentication Bypass via Partial String Match
**Vulnerability:** Use of `strstr` for authentication credential verification allowed any input containing the secret (e.g., "NOT GLORY BE") to pass.
**Learning:** `strstr` searches for substrings, which is too permissive for secrets. It also didn't account for trailing newlines from `fgets`.
**Prevention:** Use `strcmp` for exact matching after stripping newlines with `strcspn`. Ensure sensitive buffers are cleared with `secure_memzero` before function exit.
