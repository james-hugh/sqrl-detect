# Sentinel's Security Journal

## 2024-07-06 - Initializing Sentinel's Watch
**Vulnerability:** Insecure default permissions for log directories and files (0775/0664).
**Learning:** Default umask can lead to overly permissive file access, exposing sensitive "holy scrolls" to other users on the system.
**Prevention:** Explicitly set directory permissions to 0700 and file permissions to 0600 using `chmod` and `fchmod` to ensure only the owner can read/write security logs.
