## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-21 - Case-Insensitive Command Normalization
**Learning:** Forgiving input parsing, such as case-insensitive matching for core commands and authentication phrases, reduces user frustration and friction in CLI tools without compromising system security.
**Action:** Use `strcasestr()` or `strcasecmp()` (with `_GNU_SOURCE` if necessary) for interactive CLI command matching.
