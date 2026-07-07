## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-20 - Centralized UI and Navigation Loop
**Learning:** Extracting repeated UI elements into a `print_header()` function and implementing a persistent main menu loop significantly improves user flow and code maintainability in CLI tools.
**Action:** Use centralized UI functions and navigation loops for all interactive CLI applications.
