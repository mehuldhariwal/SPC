# First 10 Fibonacci Numbers
## Problem
Print the first 10 Fibonacci numbers.

## How it works
Start with `first = 0` and `second = 1`. In every loop pass, print `first`, compute `next = first + second`, then shift: `first = second`, `second = next`. The loop runs exactly 10 times.
## Concepts used
`for` loop, variable shifting.


# Sum of Even Numbers Till N
## Problem
Find the sum of all even numbers from 1 to N.

## How it works
The loop starts at 2 and increases by 2 each time (`i += 2`), so it only visits even numbers. Each one is added to `sum`.
## Concepts used
`for` loop with a custom step, accumulator variable.


# break, continue and goto in a Loop
## Problem
Demonstrate the use of `break`, `continue` and `goto` in a loop.
## How it works
- `continue`: when `i == 3`, jump straight to the next iteration, so 3 is not printed.
- `break`: when `i == 8`, exit the loop completely.
- `goto`: a loop is built manually using the labels `loop` and `end`. `goto loop` jumps back; `goto end` jumps out when `i > 5`.
## Concepts used
`break`, `continue`, `goto`, labels. (Use `goto` sparingly in real code.)
