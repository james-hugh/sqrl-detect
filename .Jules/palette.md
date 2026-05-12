## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-07 - Visual Stability in Terminal UIs
**Learning:** Terminal user interfaces benefit greatly from fixed-width status labels. Using standardized, padded labels (e.g., "[SECURE  ]" vs "[CRITICAL]") prevents horizontal layout shifts when state changes, reducing cognitive load and making the interface feel more professional and "stable".
**Action:** Use standardized, fixed-width macros for all status indicators in CLI tools.
