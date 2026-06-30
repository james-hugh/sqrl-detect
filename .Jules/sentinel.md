# Sentinel's Security Journal

## 2024-06-30 - Hardened Filesystem Permissions
**Vulnerability:** Default filesystem permissions (umask-dependent) could result in sensitive log files ("holy scrolls") being readable by other users on the system.
**Learning:** Relying on `mkdir()` and `fopen()` alone makes the application's security posture dependent on the environment's `umask`. In a multi-user environment, this could expose sensitive "COCAINE-COW-LOG" data.
**Prevention:** Use `chmod()` on directories and `open()` with explicit mode `0600` followed by `fchmod()` on files to ensure strict owner-only access, overriding loose system defaults.
