## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-19 - Forgiving and Responsive CLI Inputs
**Learning:** In interactive CLI contexts where stdout is buffered, calling fflush(stdout) immediately before input functions (like fgets) ensures that user prompts are visible before the program blocks. Additionally, implementing case-insensitive input matching (e.g., using strcasestr) provides a more forgiving and accessible user experience.
**Action:** Always flush stdout before blocking for user input and prefer case-insensitive matching for command strings.
