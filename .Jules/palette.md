## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-20 - CLI Graph Alignment and Legends
**Learning:** For terminal-based data visualizations, providing a clear legend and ensuring pixel-perfect vertical alignment between headers, data points, and axes is crucial for visual stability and quick interpretation.
**Action:** When using formatted data lines (e.g., `%13d |`), ensure that all supplementary UI elements (legends, axis lines) use matching padding (e.g., 14 spaces) to maintain structural integrity.
