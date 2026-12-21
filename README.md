*This project has been created as part of the 42 curriculum by aelberka, moyazad.*

# push_swap

## Description

This C program sorts distinct integers in two linked-list stacks using as few moves as possible. A ends with the smallest value on top and B empty.

## Instructions

Run from the project root with `cc` and `make` installed.

```sh
make
make bonus
./push_swap --bench 2 1 3 | ./checker 2 1 3
```

The checker reads `sa` and prints `OK`. Moves go to stdout. Optional `--bench` statistics go to stderr.

## Algorithms

We count printed moves. Both stacks share n nodes, so space is O(n). Rank counts smaller values.

| Strategy | Why it works | Moves |
| --- | --- | --- |
| `--simple` | Move minima to B, then push them back. Each selection costs at most n rotations. | O(n²) |
| `--medium` | Push about √n rank groups to B, largest group last. Each group takes one pass at most and keeps the next maximum close. | O(n√n) |
| `--complex` | Binary radix sort scans all ranks once per bit, for O(log n) passes. | O(n log n) |

`--adaptive` (default) uses short routines for up to five values. Otherwise, the percentage of out-of-order pairs sets the strategy.

- **Below 20%** — Simple can reach nearby minima cheaply.
- **20% to below 50%** — Medium limits rotations with chunks.
- **50% or more** — Complex gives a predictable move count.

## Contributions

- **aelberka** worked on stack operations, selection sort, and bonus part checker and Makefile.
- **moyazad** worked on parsing, strategy selection, chunk sort, radix sort, and disorder calculation.

## Resources

42 push_swap subject (VI–VIII), [Selection sort](https://en.wikipedia.org/wiki/Selection_sort) and [Radix sort](https://en.wikipedia.org/wiki/Radix_sort).

We used AI to study algorithms, review parsing, test the checker, debug memory cleanup .
