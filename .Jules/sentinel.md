## 2026-06-17 - Hardened Logging and Input Handling
**Vulnerability:** World-readable log files and input buffer overflow vulnerabilities.
**Learning:** Using `fopen` with default permissions can leak sensitive activity logs. Stdin buffer overflows in C CLI apps can lead to command queueing and authentication bypasses if not properly drained and validated with exact string matching.
**Prevention:** Use `open()` with `0600` permissions for sensitive files. Always check for newlines in `fgets` buffers and implement a `clear_input_buffer` utility to drain remaining input on overflow. Use `strcmp` for exact secret/password matching instead of `strstr`.
