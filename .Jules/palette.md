## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-05-15 - Visual Alignment and Input Security in CLI
**Learning:** Consistent padding for status labels and careful horizontal alignment of ASCII graphs significantly improves the "professional" feel of a CLI tool. Additionally, using `secure_memzero` on sensitive input buffers even in a simulated environment reinforces a defense-in-depth mindset.
**Action:** Use fixed-width format specifiers (e.g., `[%-8s]`) for status labels and always wipe sensitive buffers before they go out of scope.
