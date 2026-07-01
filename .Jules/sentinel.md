## 2026-07-01 - Hardened File and Directory Permissions
**Vulnerability:** The application created a log directory and log file using default umask-dependent permissions, which could potentially allow other users on the system to read sensitive "Holy Scrolls" logs.
**Learning:** Even if `mkdir` is called with `0700`, if the directory already exists with broader permissions, the application would proceed without ensuring the required security posture.
**Prevention:** Explicitly call `chmod` on directories and use `open` with `O_CREAT` and explicit modes, combined with `fchmod`, to enforce strict permissions regardless of existing state or umask.
