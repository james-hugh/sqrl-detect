## 2026-05-24 - Buffer Safety in CLI Rendering
**Learning:** Using static buffers with `%.*s` for string repetition is efficient, but requires strict bounds checking to avoid buffer over-reads. Hardcoding loop limits that match buffer sizes is fragile.
**Action:** Use defined constants for maximum widths and ensure static buffers are sized significantly larger or use a min() check against the buffer's actual size to ensure safety. Always remove build artifacts and temporary logs before submission.
