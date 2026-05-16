## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-15 - Visual Stability in CLI UIs
**Learning:** Using fixed-width format specifiers (e.g., `%-8s`) and padding numeric values (e.g., `%3d%%`) prevents layout "jumping" when state labels or values change length. This provides a more stable and professional feel to terminal-based dashboards.
**Action:** Use fixed-width padding for all dynamic status indicators and metrics in the CLI.
