## 2026-02-19 - Enhanced CLI Visibility and Accessibility
**Learning:** In CLI environments, pairing ANSI color codes with explicit textual labels (e.g., [SECURE], [CRITICAL]) significantly improves both glanceability for power users and accessibility for users with color vision deficiencies or non-color terminals.
**Action:** Always include textual state indicators alongside color-coded UI elements in terminal applications.

## 2026-07-04 - Semantic Color Reinforcement in CLI Visualizations
**Learning:** Reinforcing existing textual data indicators (like '.', '*', 'X') with semantic colors (Green, Yellow, Red) improves "glanceability" without sacrificing accessibility for users on monochrome terminals or with color vision deficiencies.
**Action:** Use existing ANSI color macros to decorate ASCII-based graphs and meters, ensuring the color tiers match the textual thresholds.
