# Bolt's Journal - Performance Optimization Learnings

## 2026-05-22 - Consolidating CLI Rendering
**Learning:** Replacing character-by-character `printf` calls with consolidated calls using `%.*s` and static buffers significantly reduces the overhead of terminal rendering. In a synthetic benchmark of 1,000,000 iterations, execution time dropped from ~0.89s to ~0.69s (a ~22% improvement).
**Action:** Always look for loops that print single characters and replace them with static buffers and precision-limited `printf` strings for better performance in CLI applications.
