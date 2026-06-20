## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-20 - Persistent Command Center and Stylized UI
**Learning:** Transitioning a CLI tool from a one-shot script to a persistent, menu-driven Command Center with stylized headers and ANSI colors significantly enhances the "application" feel and improves the user's sense of control.
**Action:** Implement a main menu loop and clear_screen/print_menu_header utilities to provide a consistent and immersive CLI experience.
