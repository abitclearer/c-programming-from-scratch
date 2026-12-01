# Episode 27 · goto in C

*Jump to a Label, and When Not To*

goto jumps to a label in the same function; use it rarely, for leaving nested loops and for one cleanup spot.

**Notes:** [27-goto-in-c.pdf](27-goto-in-c.pdf) (colour PDF, A4)

## Key points

- goto next; jumps to the label called next, written as the same name with a colon in front of a statement.
- A goto can jump forwards or backwards, but only to a label in the same function.
- Lots of jumps make code hard to follow (spaghetti code), so use goto sparingly.
- Two good uses for goto are leaving several nested loops at once and sending every error to one cleanup spot.

## Code

| File | What it is |
|---|---|
| [`code/jump_back.c`](code/jump_back.c) | Program from the video |
| [`code/mistakes/label_in_another_function.c`](code/mistakes/label_in_another_function.c) | Mistake example |
| [`code/skip_a_line.c`](code/skip_a_line.c) | Program from the video |
| [`code/three_loops_break.c`](code/three_loops_break.c) | Program from the video |
| [`code/three_loops_goto.c`](code/three_loops_goto.c) | Program from the video |

Each program ends with an `/* Output: */` comment showing what it prints. To run one, add the file to an empty
Visual Studio project (the course uses Visual Studio 2026 Community with the *Desktop development with C++* workload),
then Build Solution (Ctrl+Shift+B) and Start Without Debugging (Ctrl+F5).

Files in `code/mistakes/` are the mistakes shown in the video. They are meant to fail, so you can see the error for yourself.

---
Part of [C Programming from Scratch](../README.md) by A Bit Clearer.
