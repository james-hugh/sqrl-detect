## 2026-06-13 - Restricted Log File Permissions
**Vulnerability:** Log files were created with default system permissions (typically 0644), potentially allowing unauthorized local users to read sensitive application logs.
**Learning:** Using `fopen` with "a" does not allow for explicit permission setting upon file creation in a portable way.
**Prevention:** Use `open()` with `O_CREAT | O_APPEND` and an explicit mode (e.g., `0600`) followed by `fdopen()` to ensure that sensitive files are created with restricted permissions from the start.
