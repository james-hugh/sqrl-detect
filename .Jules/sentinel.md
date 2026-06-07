## 2026-06-07 - Authentication Bypass via Partial String Match
**Vulnerability:** Use of `strstr` for authentication allowed bypass if the input merely contained the secret (e.g. "GLORY BE NOT").
**Learning:** `strstr` is dangerous for authentication logic as it performs a substring search rather than an equality check.
**Prevention:** Use `strcmp` for exact matching, and ensure input is properly sanitized (e.g. stripping trailing newlines from `fgets`).

## 2026-06-07 - Insecure Log Permissions Persistence
**Vulnerability:** Using `open` with `O_CREAT` and `0600` only sets permissions if the file doesn't already exist.
**Learning:** If a file is committed to a repository with weak permissions (e.g. 0644), it must be deleted before the program can recreate it with secure permissions.
**Prevention:** Always use `.gitignore` to prevent committing sensitive or runtime files (like logs and binaries) and ensure they are removed from the index if already present.
