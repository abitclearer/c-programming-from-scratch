# Episode 26 · Nested Loops in C

*Find Every Prime from 100 to 200*

A loop inside another loop finds every prime from 100 to 200, with break, a flag and a count.

**Notes:** [26-nested-loops-in-c.pdf](26-nested-loops-in-c.pdf) (colour PDF, A4)

## Key points

- A nested loop is a loop inside the body of another loop. Every round of the outer loop runs the inner loop all the way through.
- Trial division: the outer loop makes each number i, the inner loop tries every j from 2 to i - 1.
- A flag tells you how a loop ended: start at 1 (assume prime), set it to 0 the moment you find a divisor.

## Code

| File | What it is |
|---|---|
| [`code/primes.c`](code/primes.c) | Program from the video |
| [`code/primes_faster.c`](code/primes_faster.c) | Program from the video |

Each program ends with an `/* Output: */` comment showing what it prints. To run one, add the file to an empty
Visual Studio project (the course uses Visual Studio 2026 Community with the *Desktop development with C++* workload),
then Build Solution (Ctrl+Shift+B) and Start Without Debugging (Ctrl+F5).

---
Part of [C Programming from Scratch](../README.md) by A Bit Clearer.
