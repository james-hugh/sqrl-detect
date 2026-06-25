## 2026-02-19 - Hardening CLI Log Security
**Learning:** Using low-level `open()` with `O_CREAT` and specific mode bits (like `0600`) ensures that sensitive log files are created with restrictive permissions from the start, preventing race conditions or accidental exposure that can occur when using `fopen()` followed by `chmod()`.
**Prevention:** Always use `open()` with explicit mode bits for creating sensitive files, then use `fdopen()` if a `FILE*` stream is needed for formatted output.
