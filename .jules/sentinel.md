## 2026-06-09 - Improper Input Validation in Authentication
**Vulnerability:** Substring matching (`strstr`) was used for authentication, allowing bypasses with extra trailing data.
**Learning:** Using `strstr` for fixed-string validation is overly permissive and can lead to authentication bypasses or unexpected behavior.
**Prevention:** Always use exact string matching (`strcmp`) for sensitive input validation, ensuring to strip trailing newline characters from input buffers.
