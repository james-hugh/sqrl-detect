## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-03-05 - Improving CLI Interaction Flow and Forgiveness
**Learning:** CLI usability is greatly enhanced by implementing persistent menus (looping rather than exiting) and case-insensitive input matching (using `strcasestr`), which reduces user frustration and prevents accidental program termination. Standardized headers and graceful loop exits provide a professional, navigable "app-like" feel in the terminal.
**Action:** Use menu loops, case-insensitive string matching, and clear confirmation pauses after transient success messages.
