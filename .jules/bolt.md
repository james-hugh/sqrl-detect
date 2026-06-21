## 2025-06-21 - [Optimization Bottleneck: Character-by-Character Terminal Rendering]
**Learning:** Rendering complex ASCII elements (like graphs) character-by-character using multiple `printf` calls is significantly slower than using string precision formatters (`%.*s`) and static buffers. My benchmarks showed a ~1.8x performance improvement in the core rendering logic by switching to this approach.
**Action:** Always look for opportunities to consolidate `printf` calls in loops, especially when rendering visual patterns.

## 2025-06-21 - [PR Hygiene: Binary Artifacts]
**Learning:** Compiled binaries and benchmark source files should never be committed to the repository, as they clutter the patch and introduce security risks.
**Action:** Ensure all build artifacts and temporary testing files are deleted before submitting a PR.
