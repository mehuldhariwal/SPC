# Storage Classes: auto, static, register, extern
## Problem
Experiment with the `auto`, `static`, `register` and `extern` variables.

## How it works
| Class | Behaviour shown in the program |
|---|---|
| `auto` | Local variable, re-created and reset to 0 on every call, so it always prints 1. |
| `static` | Created once and remembers its value between calls, so it prints 1, 2, 3. |
| `register` | Loop counter requested to be kept in a CPU register for speed. You cannot use `&` on it. |
| `extern` | Declares that `globalVar` is defined elsewhere (the global one), so the function can modify it. |

## Concepts used
Storage classes, scope, lifetime of variables.
