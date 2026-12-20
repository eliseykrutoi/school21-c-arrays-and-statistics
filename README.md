# Arrays and Statistics in C

**School 21 Intensive · D07T04 · Elisei Lebedev**

This project brings together five C programs I wrote to practise working with arrays and pointers. They cover finding extrema, squaring integers, sorting, computing descriptive statistics and searching an array.

[Browse the original solutions](https://github.com/eliseykrutoi/school21-c-arrays-and-statistics/tree/c9af105ec1932dfe5d0b3e94366798d001861e11/src) · [See the current source](https://github.com/eliseykrutoi/school21-c-arrays-and-statistics/tree/main/src)

## What changed

| Program | Focus of the revision |
| --- | --- |
| [maxmin.c](./src/maxmin.c) | Validate all values before passing the array to a function that returns both extrema through pointers. |
| [squaring.c](./src/squaring.c) | Widen each integer before multiplication so that its square fits in the result type. |
| [sort.c](./src/sort.c) | End bubble sort as soon as a pass finishes without a swap. |
| [stat.c](./src/stat.c) | Compute the mean once and reuse it when calculating population variance. |
| [search.c](./src/search.c) | Stop at the first match and handle arrays with zero variance. |

### Why a search returned the wrong element

In the original search loop, each match overwrote the previous result. A test with a single match passed, but an array with several matches exposed the bug. Returning directly from the loop preserves the first match and avoids scanning the rest of the array.

### Where integer overflow happens

The original squaring function multiplied two `int` values. Assigning that product to a wider variable would have been too late because the multiplication itself could overflow. The revised function converts one operand to `long long` before multiplying.

## Shared code

- [array_io.h](./src/array_io.h) checks integer ranges and array sizes before the programs use the data. It also handles output spacing.
- [statistics.h](./src/statistics.h) contains the calculations shared by the extrema, statistics and search programs.

## Build and run

Use a C11 compiler such as Clang or GCC and GNU Make. Run `make` from the repository root, then choose a program. Each reads from standard input.

```sh
./build/maxmin
./build/squaring
./build/sort
./build/stat
./build/search
```

Run `make clean` to remove the compiled programs.

## Verification

All 459 local checks passed in both a standard build and a Clang build with AddressSanitizer, UndefinedBehaviorSanitizer and floating-point division-by-zero checks. The tests covered malformed input, integer limits, duplicate values, sorted and reverse-sorted arrays, and statistical boundary cases.

[Previous project · Hexadecimal Encoding and Fibonacci in C](https://github.com/eliseykrutoi/school21-c-hex-and-fibonacci)
