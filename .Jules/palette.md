## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-22 - Case-Insensitive Command Matching for UX
**Learning:** Forgiving input handling (case-insensitivity) in CLI tools significantly reduces user friction and prevents perceived failures due to simple typing variations.
**Action:** Implement case-insensitive string matching for user commands using `strcasestr` or equivalent to ensure a smoother, more intuitive interaction.
