# Operating Systems - Worksheet 0: An Echo of C

**Module:** UFCFWK-15-2 (Advanced Systems Programming)  
**Environment:** UWE `csctcloud.uwe.ac.uk`, VS Code Remote SSH

## Overview

This worksheet covers compilation, C pointers, arrays, file input, functions and a modular two-player Tic-Tac-Toe game. The examples were compiled and tested on the university server. Commands below are run from the `worksheet0` directory unless otherwise stated.

## 1. Development environment

GCC 13.3.0 and Clang 18.1.3 were available, and GCC successfully built a 32-bit ELF executable. NASM, Make, GNU LD, QEMU and genisoimage were also available for later worksheets.

![Development tools](screenshots/00_environment.png)

![32-bit compilation](screenshots/00b_32bit_compilation.png)

## 2. Hello World

```bash
clang -o hello hello-world.cpp
./hello
```

The program printed `Hello World`, confirming basic compilation and execution.

![Hello World](screenshots/00a_hello_world.png)

## 3. Pointer increment

Source: `src/pointer_increment.c`. The pointer stores the address of `n`. Dereferencing it accesses the original integer; `(*ptr_to_n)++` increments that integer rather than the pointer itself.

```bash
gcc -Wall -Wextra src/pointer_increment.c -o pointer_increment
./pointer_increment
```

Observed: original value 10, updated value 11.

![Pointer increment](screenshots/01_pointer_increment.png)

## 4. Array traversal

Source: `src/array_traversal.c`. The expression `*(ptr + i)` reads the element and `ptr + i` gives its address. `%p` is used with a `void *` argument. The observed consecutive addresses differed by four bytes.

```bash
gcc -Wall -Wextra src/array_traversal.c -o array_traversal
./array_traversal
```

Observed values: 10, 30 and 2000. Addresses may change between executions.

![Array traversal](screenshots/02_array_traversal.png)

## 5. Array comparison

Source: `src/array_comparison.c`. The function compares corresponding elements, returns 0 on the first mismatch and returns 1 if all requested elements match. NULL pointers and negative lengths are rejected. The caller must supply valid arrays of sufficient length.

```bash
gcc -Wall -Wextra src/array_comparison.c -o array_comparison
./array_comparison
```

| Test | Expected | Observed |
| --- | --- | --- |
| Matching arrays | 1 | 1 |
| Different arrays | 0 | 0 |
| NULL pointer | 0 | 0 |

![Array comparison](screenshots/03_array_comparison.png)

## 6. File summation

Source: `src/file_sum.c`. Input: `foo.txt`. The program opens the file in read mode, reads integers using `fscanf`, accumulates the total and closes the file. It checks whether the file could be opened.

```bash
gcc -Wall -Wextra src/file_sum.c -o file_sum
./file_sum
```

The five supplied numbers (10, 20, 30, 40, 54) produced the expected sum of 154. Invalid numeric contents and file-open failure were not separately tested in the recorded screenshots.

![File summation](screenshots/04_file_sum.png)

## 7. Void pointer swap

Source: `src/swap.c`. The function accepts `void *` arguments, converts them to `int *` and uses a temporary integer to exchange the values. This implementation is for valid integer objects, not arbitrary data types.

```bash
gcc -Wall -Wextra src/swap.c -o swap
./swap
```

Observed: x = 10, y = 20 before swapping; x = 20, y = 10 afterwards.

![Swap test](screenshots/05_swap.png)

## 8. Two-dimensional array printing

Source: `src/print_array.c`. A flat integer array is interpreted as a row-major grid using the index `row * width + col`. Nested loops print the rows and columns. The function checks for a NULL pointer and non-positive dimensions.

```bash
gcc -Wall -Wextra src/print_array.c -o print_array
./print_array
```

Observed output:

```text
10  20  30
40  50  60
```

![2D array](screenshots/06_print_array.png)

## 9. Tic-Tac-Toe

| File | Purpose |
| --- | --- |
| `src/tictactoe/main.c` | Input validation, turn management and main game loop |
| `src/tictactoe/game.c` | Board initialization, display, move validation, winner and draw checks |
| `src/tictactoe/game.h` | Shared function declarations |
| `src/tictactoe/test_game.c` | Move-validation tests |
| `src/tictactoe/test_winner.c` | Winner and draw tests |

The game uses a nine-element character array. Board pointers allow functions to access or update the same board. Player X and Player O alternate after valid moves. Eight winning combinations cover the rows, columns and diagonals. A draw requires a full board without a winner. Input is read with `fgets` and validated before a move is accepted.

### Build and run

```bash
cd src/tictactoe
gcc -Wall -Wextra -Wpedantic main.c game.c -o tictactoe
./tictactoe
```

![Initial board](screenshots/07a_tictactoe_board.png)

### Function tests

From `src/tictactoe`:

```bash
gcc -Wall -Wextra test_game.c game.c -o test_game
./test_game
gcc -Wall -Wextra test_winner.c game.c -o test_winner
./test_winner
```

![Move validation](screenshots/07_tictactoe_validation.png)

![Winner and draw tests](screenshots/08_tictactoe_winner_draw.png)

### Gameplay testing

```bash
printf '1\n4\n2\n5\n3\n' | ./tictactoe
printf '1\n2\n3\n5\n7\n8\n' | ./tictactoe
printf '1\n2\n3\n5\n4\n6\n8\n7\n9\n' | ./tictactoe
printf '0\n10\nabc\n5\n5\n' | ./tictactoe
```

| Test | Observed result |
| --- | --- |
| X row and diagonal wins | X wins |
| O column and diagonal wins | O wins (column gameplay; diagonal function test) |
| Full board without winner | Draw detected |
| Position 0 or 10 | Rejected |
| Alphabetic input | Rejected |
| Occupied position | Rejected without changing turns |
| End of input after invalid-input tests | Game ended gracefully |

![Interactive diagonal victory](screenshots/09_tictactoe_gameplay.png)

![Final gameplay tests](screenshots/10_tictactoe_final_tests.png)

## 10. Final verification

The seven introductory programs were executed together and produced the expected results. The separate Tic-Tac-Toe tests also passed for the cases shown above. These results do not establish exhaustive test coverage.

![Final worksheet verification](screenshots/11_worksheet0_verification.png)

## 11. Troubleshooting and reflection

| Initial problem | Cause and correction |
| --- | --- |
| Pointer increment printed 10 twice | Increment operation was missing; dereference and increment added. |
| Array traversal warned about unused `ptr` | Loop lacked its print operation; pointer-based printing added. |
| Different arrays incorrectly matched | Comparison was missing; mismatch check added. |
| File sum returned 0 | Accumulation was missing; running sum updated inside the loop. |

The original intermediate outputs are in `screenshots/troubleshooting/`.

## 11.1 Personal Reflection

[Read my personal reflection](REFLECTION.md)

## 12. References and assistance

- Gaster, B. R. *Operating Systems: Worksheet 0 - An Echo of C*. UWE Bristol, module teaching material.
- Gaster, B. R. *Operating Systems: Pointers Part 1* and *Pointers Part 2*. UWE Bristol, lecture materials.
- Gaster, B. R. *Markdown: An Introduction*. UWE Bristol, lecture material.

ChatGPT was used as a learning and technical support tool throughout this worksheet. Its assistance included explaining C programming concepts, particularly pointers, arrays, memory addressing and functions, as well as providing code examples, debugging guidance and suggestions for resolving errors.

The programs were compiled, executed and tested on the university's csctcloud environment. Screenshots were captured from actual program executions to demonstrate the implementation and testing results. AI assistance also supported the organization and formatting of the documentation.

## 13. Collaboration

No collaboration with other students took place during
the completion of this worksheet. AI assistance is
disclosed in Section 12.
