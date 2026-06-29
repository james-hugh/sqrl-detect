# Sentinel Journal

This journal tracks critical security learnings, vulnerability patterns, and prevention strategies identified during security audits and fixes.

## 2025-06-29 - Hardened filesystem permissions for logs
**Vulnerability:** Log files and directories were created with overly permissive defaults (log file was 0664), potentially allowing other users on the system to read sensitive monitoring data.
**Learning:** Default `fopen` and `mkdir` behavior depends on the process `umask`, which might be too loose for security-sensitive logs.
**Prevention:** Always explicitly set restrictive permissions (0700 for directories, 0600 for files) using `fchmod` or `open` with specific modes to ensure defense in depth regardless of environment `umask`.
