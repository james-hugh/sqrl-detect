## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-12 - Multi-Modal CLI Accessibility Pattern
**Learning:** To ensure terminal-based visualizations are accessible and intuitive, always pair ANSI color codes with explicit textual labels and a legend. This "layered" approach supports users with color vision deficiencies, those on monochrome terminals, and screen reader users by providing redundant channels of information.
**Action:** Implement textual state indicators (e.g., [STABLE], [VOLATILE]) and a clear legend alongside all color-coded CLI components.
