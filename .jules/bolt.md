## 2024-05-18 - Avoid in-place modifications of source code for testing
**Learning:** Using `sed -i` to strip Arduino includes directly in the `.ino` file for host-side syntax verification caused the file to be left in a broken state for compilation. The code review caught this error.
**Action:** Never use in-place edits on source code for verification purposes. Always use a separate wrapper file or script that includes the necessary modifications dynamically without touching the original source file.
