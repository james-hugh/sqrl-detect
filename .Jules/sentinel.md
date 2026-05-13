## 2026-02-19 - Authentication Bypass via Partial String Matching
**Vulnerability:** The authentication logic used `strstr(command, "GLORY BE")` on raw input from `fgets`, allowing users to bypass security by entering strings like "NOT GLORY BE" or "GLORY BE EXTRA".
**Learning:** Raw input from `fgets` includes trailing newlines, and using `strstr` for authentication allows substring matches which can negate intended logic.
**Prevention:** Always strip trailing newlines using `strcspn(buffer, "\r\n")` and use `strcmp` for exact matches when validating authentication or critical commands.

## 2026-02-19 - Sensitive Data Persistence in Stack Memory
**Vulnerability:** User-provided authentication "prayers" (passwords) remained in stack memory after the `authenticate_user` function returned, potentially exposing them via memory dumps or buffer overruns.
**Learning:** Standard memory clearing functions like `memset` can be optimized away by compilers if the buffer is not used again.
**Prevention:** Implement and use a `secure_memzero` helper with a `volatile` pointer to ensure sensitive data is wiped before the function returns.
