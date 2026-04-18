*This project has been created as part of the 42 curriculum by saecker.*

# push_swap

## Description
`push_swap` is a 42 algorithm project focused on sorting integers with a strict set of stack operations and limited data structures.

The goal is to output a valid sequence of operations that sorts stack A in ascending order using only the allowed instructions (`sa`, `pb`, `ra`, `rra`, etc.) while keeping the number of moves as low as possible.

This implementation:
- validates input arguments (format, duplicates, integer overflow),
- builds an internal linked-list stack representation,
- maps values to indexes to simplify comparisons,
- uses dedicated logic for small stacks and a chunk-based strategy for bigger stacks.

## Instructions
### Compilation
From the project root:

```bash
make
```

Common targets:
- `make` → build `push_swap`
- `make clean` → remove object files
- `make fclean` → remove object files and binary
- `make re` → full rebuild

### Execution
Run with integers as arguments:

```bash
./push_swap 2 1 3
```

The program prints the sorting operations on standard output.

### Quick usage examples
```bash
./push_swap 3 2 1
./push_swap 42 -10 7 0 999
```

For invalid input (non-numeric values, duplicates, or out-of-range integers), the program prints `Error` to standard error.

## Technical Notes
- Language: C
- Build flags: `-Wall -Wextra -Werror`
- Data structure: singly linked lists
- Sorting approach:
  - small sizes (2–5): dedicated minimal-operation routines,
  - larger sizes: indexed values + chunk-based push/rotate strategy.

## Resources
Classic references used for this project/topic:
- 42 project subject and intra materials (push_swap specification and evaluation rules)
- C language references (standard library behavior for parsing and memory management)
- Algorithm references for stack-based sorting, indexing/ranking, and chunk strategies
- Complexity and sorting behavior references (e.g., comparisons between small-case specialized sorting and scalable approaches)

AI usage in this project:
- AI was used as a support tool for:
  - documentation drafting (this README structure and wording).

## Project Context
This repository is a learning project from the 42 curriculum, intended to practice:
- algorithmic thinking,
- optimization under constraints,
- robust input validation,
- clean C code organization.
