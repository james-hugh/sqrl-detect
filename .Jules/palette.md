## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-08 - Feature Expansion and Menu Redesign
**Learning:** Moving from a single-run script to a persistent interactive application with a menu loop significantly improves user experience and feature discoverability.
**Action:** Use `while(1)` loops in `main` to create persistent CLI menus, and ensure input buffers are wiped with `secure_memzero`.
