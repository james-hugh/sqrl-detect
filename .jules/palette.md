## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-19 - Persistent CLI Flow and Case-Insensitivity
**Learning:** Forcing users to restart a CLI application after a single action or using Ctrl+C to break out of monitoring loops creates significant friction. A persistent menu loop and periodic interactive "continue" prompts improve task efficiency and user control. Additionally, case-insensitive command parsing reduces "command not found" errors and makes the interface more forgiving.
**Action:** Implement persistent Command Center loops and graceful return paths (auto-pauses) in all terminal-based monitoring tools.
