## 2026-05-18 - Optimized Graph Rendering
**Learning:** Consolidating character-by-character `printf` calls into a single call using `%.*s` and static buffers significantly reduces system call overhead and format parsing in CLI applications.
**Action:** Always look for loops containing single-character `printf` calls that can be replaced with static buffers and precision-limited string printing.

## 2026-05-18 - Static Array for Threat Messages
**Learning:** Declaring constant message arrays as `static const char* const` inside functions prevents re-allocation/initialization on every function call, though the impact was negligible in this specific case (O(1) overhead regardless).
**Action:** Use `static` for constant data to ensure it's initialized only once, prioritizing it for larger datasets or high-frequency call paths.
