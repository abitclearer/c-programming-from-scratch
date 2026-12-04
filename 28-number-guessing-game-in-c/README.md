# Episode 28 · Number Guessing Game in C

*rand, srand and time*

rand, srand and time give random numbers; a do while menu, a switch, two small functions and a while (1) loop make the game.

**Notes:** [28-number-guessing-game-in-c.pdf](28-number-guessing-game-in-c.pdf) (colour PDF, A4)

## Key points

- rand() (stdlib.h) returns a pseudo-random number from 0 to RAND_MAX, which is 32767 in Visual Studio.
- Same seed, same numbers. Seed once with srand((unsigned int)time(NULL)) at the start of main (time.h).
- rand() % 100 + 1 gives 1 to 100; rand() % (b - a + 1) + a gives a to b.
- The game is a do while menu, a switch, menu() and game(), and a while (1) guessing loop that ends with break.

## Code

| File | What it is |
|---|---|
| [`code/guess_number.c`](code/guess_number.c) | Program from the video |
| [`code/mistakes/input_inside_loop.c`](code/mistakes/input_inside_loop.c) | Mistake example, does not build on purpose: input is made inside the loop's |
| [`code/one_to_hundred.c`](code/one_to_hundred.c) | Program from the video |
| [`code/rand_five.c`](code/rand_five.c) | Program from the video |
| [`code/seed_two.c`](code/seed_two.c) | Program from the video |
| [`code/seed_with_time.c`](code/seed_with_time.c) | Program from the video |
| [`code/srand_every_round.c`](code/srand_every_round.c) | Program from the video |

Each program ends with an `/* Output: */` comment showing what it prints. To run one, add the file to an empty
Visual Studio project (the course uses Visual Studio 2026 Community with the *Desktop development with C++* workload),
then Build Solution (Ctrl+Shift+B) and Start Without Debugging (Ctrl+F5).

Files in `code/mistakes/` are the mistakes shown in the video. They are meant to fail, so you can see the error for yourself.

---
Part of [C Programming from Scratch](../README.md) by A Bit Clearer.
