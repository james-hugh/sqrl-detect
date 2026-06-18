## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-18 - Persistent UI Flow in CLI
**Learning:** Implementing a persistent Command Center loop with screen clearing ('\033[H\033[J') creates a "page-like" UX in the terminal, reducing cognitive load by keeping the interface focused and organized.
**Action:** Use persistent loops and screen clearing to maintain a clean UI state in interactive CLI applications.
