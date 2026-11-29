# Episode 25 · break and continue

*Stop the loop, or skip a round*

break ends a loop for good; continue skips the rest of the body for just this round.

**Notes:** [25-break-and-continue.pdf](25-break-and-continue.pdf) (colour PDF, A4)

## Key points

- break ends the loop at once. The program carries on right after the loop.
- continue skips everything below it in the body, for this round only, and the loop goes on.
- In a while or do while loop, continue can skip the update (like i++) and leave you in an infinite loop.
- In a for loop, continue still runs the update in the for line, so the loop moves on as planned.

## Code

| File | What it is |
|---|---|
| [`code/do_while_break.c`](code/do_while_break.c) | Program from the video |
| [`code/for_break.c`](code/for_break.c) | Program from the video |
| [`code/for_continue.c`](code/for_continue.c) | Program from the video |
| [`code/while_break.c`](code/while_break.c) | Program from the video |
| [`code/while_continue_update_first.c`](code/while_continue_update_first.c) | Program from the video |

Each program ends with an `/* Output: */` comment showing what it prints. To run one, add the file to an empty
Visual Studio project (the course uses Visual Studio 2026 Community with the *Desktop development with C++* workload),
then Build Solution (Ctrl+Shift+B) and Start Without Debugging (Ctrl+F5).

---
Part of [C Programming from Scratch](../README.md) by A Bit Clearer.
