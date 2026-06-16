## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-02-20 - CLI Shared Component Redundancy
**Learning:** Centralizing shared UI elements (like headers) in a sequential CLI flow can cause visual redundancy if not carefully placed. Calling a header function in both `main()` and a sub-routine like `authenticate_user()` results in a double-printed header on the first screen.
**Action:** Trace the user journey through the CLI state machine to ensure shared UI elements are only rendered once per screen clear or major context shift.
