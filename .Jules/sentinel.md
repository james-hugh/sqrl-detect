## 2026-05-15 - Memory Wiping of Sensitive Input
**Vulnerability:** Sensitive data leftover in stack memory (credentials/prayers) after processing.
**Learning:** Compilers may optimize away standard `memset(buf, 0, len)` calls if they determine the buffer is not used again (Dead Store Elimination).
**Prevention:** Use a `secure_memzero` implementation with a `volatile` pointer to ensure the wipe operation is always performed by the compiler.
