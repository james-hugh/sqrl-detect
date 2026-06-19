## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-19 - Persistent UI and Robust Command Parsing
**Learning:** For interactive CLI applications, a persistent Command Center loop with case-insensitive, normalized input handling (stripping newlines and using `strcasecmp`) provides a much more intuitive and reliable "page-like" experience for users.
**Action:** Implement persistent loops and normalized input handling for all interactive CLI menus to improve UI flow and predictability.
