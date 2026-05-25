## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-24 - Visual Stability in CLI Dashboards
**Learning:** Using fixed-width format specifiers (e.g., `%-8s` for labels, `%3d%%` for percentages) in `printf` statements prevents horizontal layout shifting as content changes, providing a more professional and readable "dashboard" experience.
**Action:** Apply fixed-width alignment to all dynamic values in terminal-based monitoring tools.
