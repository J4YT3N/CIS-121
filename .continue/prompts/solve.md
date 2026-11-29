---
name: solve
description: Reads the problem spec and prior .cpp files before writing a CIS-121 solution
invokable: true
---

Before writing any code, execute these exact tool calls in order:
1. Call `read_file` on `Week {{{ week }}}/psp{{{ week }}}.md` to get the requirements for Problem {{{ problem }}}.
2. Call `read_file` on `Week {{{ week }}}/psp{{{ week }}}p1/psp{{{ week }}}p1.cpp` and `Week {{{ week }}}/psp{{{ week }}}p2/psp{{{ week }}}p2.cpp` (or two other existing `.cpp` files in that week) so you match the exact coding style, `Ctrl+Z` (`while (cin >> ...)`) loop pattern, function prototypes, and output formatting.
3. Only AFTER reading both the `.md` file and at least two existing `.cpp` files, write the solution to `Week {{{ week }}}/psp{{{ week }}}p{{{ problem }}}/psp{{{ week }}}p{{{ problem }}}.cpp`.
