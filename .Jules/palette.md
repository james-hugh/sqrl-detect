## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-07-06 - Centralized UI Components and State Persistence
**Learning:** Centralizing UI elements like headers into dedicated functions (`print_header()`) ensures visual consistency across different application states (menus, sub-menus, monitoring loops). Refactoring one-shot menus into persistent loops significantly improves the UX by allowing non-linear navigation between features without re-authentication.
**Action:** Implement centralized UI components for consistent branding and use persistent loops for main application menus to support multi-step user workflows.
