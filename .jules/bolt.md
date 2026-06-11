# Bolt's Performance Journal

## 2025-06-11 - Syscall Reduction in CLI Rendering
**Learning:** In terminal-heavy C applications, character-by-character `printf` calls in loops create significant overhead due to repeated system calls. Consolidating output into a single `printf` per line using `%.*s` and static lookup tables can yield ~20% performance improvements.
**Action:** Always look for nested `printf` loops in visualization code and replace them with consolidated string rendering.
