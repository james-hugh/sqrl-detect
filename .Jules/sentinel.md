## 2026-05-18 - Harden File Permissions and Prevent Symlink Races
**Vulnerability:** The application originally created the log directory and files with default system permissions, which could be overly permissive. Additionally, the initial attempt to harden permissions used `stat()` and `chmod()` on a string path, which is vulnerable to TOCTOU (Time-of-Check to Time-of-Use) symlink race attacks. An attacker could replace the directory with a symlink between checks, potentially leading to arbitrary file permission modification.
**Learning:** Hardening permissions requires more than just `umask(0077)`. When dealing with existing paths, using `lstat()` instead of `stat()` is crucial to detect symbolic links. Verifying `S_ISDIR()` and explicitly refusing to proceed if a path is not the expected directory prevents attackers from hijacking file operations through symlinks or file-type confusion.
**Prevention:**
1. Call `umask(0077)` at process startup for secure default permissions on all new files.
2. Use `lstat()` to inspect existing paths before modification.
3. Explicitly verify that the path is a directory (`S_ISDIR`) and NOT a symbolic link.
4. Call `chmod(path, 0700)` with error checking on the confirmed directory to ensure a consistent security posture.
