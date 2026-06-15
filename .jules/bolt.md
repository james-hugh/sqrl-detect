## 2026-02-19 - Non-blocking IO for Responsiveness
**Learning:** Using `sleep(1)` in a monitoring loop makes the application unresponsive to user input during the sleep period.
**Action:** Replace `sleep()` with `select()` on `STDIN_FILENO` to create an interruptible wait that responds immediately to user input.
