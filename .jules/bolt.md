## 2025-06-18 - Persistent File Handles for Logging
**Learning:** Frequent file open/close operations (fopen/fclose) incur significant system call overhead and filesystem metadata updates, especially in tight loops or high-frequency event logging.
**Action:** Use a persistent file handle (static FILE *) initialized once at startup and closed via atexit() to reduce syscall overhead. Always provide a fallback mechanism and ensure flushing (fflush) if real-time durability is required.
