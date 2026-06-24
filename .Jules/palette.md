## 2024-06-24 - Persistent Menu Loops and Standardized Headers
**Learning:** Implementing a persistent main menu loop instead of a single-run execution improves the "Command Center" feel and allows users to explore multiple features without restarting. Standardized `clear_screen()` and `print_menu_header()` calls provide a consistent UI across different program states.
**Action:** Use persistent `while(1)` loops for CLI main menus and encapsulate UI boilerplate into reusable utility functions.

## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.
