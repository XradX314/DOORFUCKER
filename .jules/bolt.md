## 2025-04-17 - Arduino POSIX Shadowing Mitigation
**Learning:** In Arduino codebases meant to be eventually compiled or checked on standard Linux/POSIX hosts (e.g. g++ mocks for syntax validation), using variable names like `select` can conflict with `<sys/select.h>`, causing tricky compilation shadowing errors.
**Action:** When performing refactorings or syntax verification on host environments, rename `select` to `selectState` globally to avoid POSIX standard library conflicts.
