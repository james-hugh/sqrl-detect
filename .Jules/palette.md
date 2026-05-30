## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-21 - Graceful CLI Exit Patterns
**Learning:** Forcing users to use `Ctrl+C` to exit an interactive CLI loop is poor UX as it often terminates the entire process and leaves the terminal in an inconsistent state. Using non-blocking I/O (like `fcntl` with `O_NONBLOCK`) allows for a "Press Enter to exit" pattern that preserves the application state and provides a smoother transition back to menus.
**Action:** Implement non-blocking input checks in long-running CLI loops to support graceful user-initiated exits.
