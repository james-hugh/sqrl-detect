## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-07-04 - Persistent Menu and Graceful Signal Handling
**Learning:** Adding a persistent menu loop and a SIGINT signal handler transforms a CLI script into a more robust application, allowing users to perform multiple actions and exit monitoring modes without losing the application context.
**Action:** Use volatile sig_atomic_t flags for signal-controlled loops and wrap the main execution in a command loop for better user UX.
