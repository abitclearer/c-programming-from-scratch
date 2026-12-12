# Episode 29 · Arrays in C

*create, initialize, and char arrays*

An array is one name for a group of elements of the same type; strings in double quotes bring a hidden \0, and every array has its own type.

**Notes:** [29-arrays-in-c.pdf](29-arrays-in-c.pdf) (colour PDF, A4)

## Key points

- An array is a group of one or more elements, all of the same type. Create it with a type, a name and a size: int math[20];
- Initialize with values in curly braces. Left-out elements become 0, the size can go when you list every value, too many values won't build.
- "abcdef" brings a hidden \0 (7 elements); {'a', …, 'f'} doesn't (6). Without the \0, %s and strlen run off the end.
- sizeof gives the bytes an array takes up; strlen counts the characters before the \0. Take the name away and what's left, like int [10], is the array's type.

## Code

| File | What it is |
|---|---|
| [`code/array_type_sizeof.c`](code/array_type_sizeof.c) | Program from the video |
| [`code/mistakes/too_many_initializers.c`](code/mistakes/too_many_initializers.c) | Mistake example, does not build on purpose: five values do not fit in an array |
| [`code/mistakes/zero_size.c`](code/mistakes/zero_size.c) | Mistake example, does not build on purpose: an array needs at least one element, |
| [`code/print_char_arrays.c`](code/print_char_arrays.c) | Program from the video |
| [`code/print_char_arrays_fixed.c`](code/print_char_arrays_fixed.c) | Program from the video |
| [`code/quiz_abc.c`](code/quiz_abc.c) | Program from the video |
| [`code/sizeof_char_arrays.c`](code/sizeof_char_arrays.c) | Program from the video |
| [`code/strlen_char_arrays.c`](code/strlen_char_arrays.c) | Program from the video |

Each program ends with an `/* Output: */` comment showing what it prints. To run one, add the file to an empty
Visual Studio project (the course uses Visual Studio 2026 Community with the *Desktop development with C++* workload),
then Build Solution (Ctrl+Shift+B) and Start Without Debugging (Ctrl+F5).

Files in `code/mistakes/` are the mistakes shown in the video. They are meant to fail, so you can see the error for yourself.

---
Part of [C Programming from Scratch](../README.md) by A Bit Clearer.
