## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-22 - Comprehensive CLI UI and UX Refactor
**Learning:** Consolidating CLI interactions into a consistent, menu-driven architecture with robust input normalization and stylized headers drastically improves the "feel" and reliability of terminal applications.
**Action:** Implement exact matching for numeric menu options and case-insensitive searching for command names to balance precision and flexibility. Use a dedicated buffer-clearing wait function to ensure reliable interactive pauses.
