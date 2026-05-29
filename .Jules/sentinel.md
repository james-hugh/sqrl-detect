## 2026-05-29 - Secure Log Permissions
**Vulnerability:** Insecure log file and directory permissions (0755/0644).
**Learning:** Default permissions often allow other users on the system to read sensitive logs, which may contain authentication events or internal system status.
**Prevention:** Use restricted permissions (0700 for directories, 0600 for files) for sensitive application data. Use `chmod` or secure `open` flags to enforce these even if the file exists.
