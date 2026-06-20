## 2026-06-20 - Log File Permission Race Condition
**Vulnerability:** A race condition existed where a log file was created with default permissions before being hardened with `chmod`.
**Learning:** Using `fopen` followed by `chmod` leaves a small window of vulnerability. Using `open()` with `O_CREAT` and an explicit mode (e.g., 0600) ensures the file is secure from the moment of creation.
**Prevention:** Always use low-level `open()` or set a strict `umask` when creating sensitive files in C.

## 2026-06-20 - Authentication Input Bypass via strstr
**Vulnerability:** The `authenticate_user` function used `strstr` to check for a required string, allowing multiple "GLORY BE" counts from a single long input line.
**Learning:** Partial string matching for authentication tokens or "prayers" can lead to bypasses if the input buffer isn't properly validated for exactness.
**Prevention:** Use `strcmp` or similar exact matching after stripping newlines, and ensure the entire input line is considered or consumed.
