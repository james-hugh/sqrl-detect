## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-21 - Case-Insensitivity and Graceful CLI Navigation
**Learning:** For terminal-based interfaces, case-insensitive input handling and providing explicit "return to menu" paths (rather than relying on Ctrl+C) significantly reduces user friction and prevents accidental process termination.
**Action:** Implement `strcasecmp`/`strcasestr` for all user commands and ensure long-running loops include periodic "continue?" prompts or clear exit instructions.
