## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-20 - Page-like Feel in Persistent CLI Applications
**Learning:** Using ANSI escape codes like `\033[H\033[J` to clear the screen at the start of a main loop creates a "page-like" feel that makes persistent CLI applications feel more modern and easier to navigate.
**Action:** Implement screen clearing and persistent menu loops for interactive CLI tools to improve the user experience.
