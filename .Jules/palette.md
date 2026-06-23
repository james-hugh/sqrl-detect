## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-03-01 - User Intent and Input Normalization in CLI
**Learning:** Strict string matching in interactive CLI prompts creates unnecessary friction. Normalizing user input (e.g., case-insensitivity) and providing a persistent command loop allows for a more forgiving and "human" interface, especially in systems with stylized or ritualistic inputs like STNM3K.
**Action:** Use case-insensitive matching for primary commands and ensure menu-driven CLI apps use loops rather than one-shot execution to improve interaction flow.
