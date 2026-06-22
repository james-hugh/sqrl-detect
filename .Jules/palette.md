## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-06-22 - Interactive Command Center and Persistent UX
**Learning:** For terminal-based monitoring tools, a persistent menu loop with clear exit options provides a much better user experience than single-execution commands. Auto-pause mechanisms in long-running loops (like monitoring) allow users to maintain control without needing to use disruptive interrupts like Ctrl+C.
**Action:** Implement persistent main menus and controlled loops for CLI applications to ensure smooth transitions between features.
