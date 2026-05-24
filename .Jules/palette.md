## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-24 - Visual Stability in CLI Dashboards
**Learning:** To maintain visual stability in CLI dashboards, use fixed-width format specifiers (e.g., %-8s for labels, %3d%% for percentages) in printf statements to prevent horizontal layout shifting as content changes.
**Action:** Always use fixed-width formatting for dynamic text and numbers in terminal-based monitoring tools.
