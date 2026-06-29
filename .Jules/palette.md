## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-03-05 - Transition Pacing in Interactive CLIs
**Learning:** In interactive CLI applications that frequently clear the screen (e.g., using `\033[H\033[J`), immediate transitions after successful user actions (like authentication or command execution) can cause critical feedback messages to be missed.
**Action:** Implement a "Press Enter to continue..." style pause after significant success events or before state changes that clear the terminal, ensuring the user has time to acknowledge the system's response.
