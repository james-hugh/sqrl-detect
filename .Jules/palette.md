## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-24 - CLI Dashboard Stability and Semantic Legends
**Learning:** Visual stability in dynamic CLI dashboards is critical for UX; using fixed-width format specifiers prevents "layout jumping" that can be disorienting. Furthermore, providing a symbol-to-meaning legend ensures information conveyed by color or symbols is accessible and immediately understandable.
**Action:** Use fixed-width placeholders for dynamic text in CLI tools and always provide a legend for semantic ASCII symbols.
