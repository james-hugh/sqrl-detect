## 2026-05-16 - Consolidated printf calls in graph rendering
**Learning:** In STNM3K, rendering the GUI graph of chaos character-by-character using multiple printf calls introduced significant overhead. Consolidating these into a single printf call per line using %.*s and static const char buffers improved performance by ~22%.
**Action:** Always look for loops performing repeated single-character output and replace them with consolidated string printing using static buffers where possible.
