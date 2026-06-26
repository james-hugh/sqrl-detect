## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-26 - Consolidated Rendering for TUI Performance and Alignment
**Learning:** Consolidating character-by-character printing into line-buffered strings using '%.*s' significantly reduces overhead in TUI applications and ensures predictable layout behavior across different terminal emulators.
**Action:** Use line-based rendering with explicit static buffers for complex ASCII visualizations to improve performance and maintain alignment.
