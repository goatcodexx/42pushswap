*This project has been created as part of the 42 curriculum by sywee.*

# push_swap

## Description

`push_swap` is a C program that sorts a list of integers using **two stacks** (`a` and `b`) and a small, fixed set of operations. The program does not print the sorted numbers. It prints the **list of operations** that sorts them, one per line.

The goal is to sort stack `a` (smallest number on top) in as **few operations as possible**.

### The operations

| Op | What it does |
|---|---|
| `sa` / `sb` / `ss` | swap the top 2 elements of `a` / `b` / both |
| `pa` / `pb` | push the top element of `b` onto `a` / of `a` onto `b` |
| `ra` / `rb` / `rr` | rotate `a` / `b` / both up: the first element becomes the last |
| `rra` / `rrb` / `rrr` | reverse rotate `a` / `b` / both: the last element becomes the first |

### My approach

| Input size | Strategy |
|---|---|
| 0, 1, or already sorted | print nothing |
| 2 | `sa` |
| 3 | hard-coded: move the biggest to the bottom (`ra` / `rra`), then `sa` if needed |
| 4–5 | push the smallest 1–2 numbers to `b`, sort the 3 left in `a`, then `pa` them back |
| 6+ | **radix sort** on ranks (see Technical choices) |

## Instructions

### Build

```sh
make        # builds libft, ft_printf, then push_swap
make clean  # removes object files
make fclean # removes object files and the push_swap binary
make re     # fclean + make
```

### Run

```sh
./push_swap 2 1 3 6 5 8
./push_swap "3 2 1"          # numbers can also be given in one string
./push_swap "3 2" 1 -5       # or mixed
```

The first number given is the **top** of stack `a`.

On invalid input (not an integer, outside the `int` range, duplicates, empty string), the program prints `Error` followed by a newline on **stderr**. With no arguments, it prints nothing.

### Check the result

Use the `checker_linux` binary from the project page on the intranet:

```sh
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG   # OK or KO
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l                  # number of operations
```

> **zsh users:** zsh does not split `$ARG` into separate words. Use `${=ARG}` instead of `$ARG` to test with separate arguments.

Test with 100 random numbers:

```sh
ARG=$(shuf -i 0-10000 -n 100 | tr '\n' ' '); ./push_swap $ARG | ./checker_linux $ARG
```

## Technical choices

### Stacks as int arrays

Each stack is a struct holding an `int` array and its current size:

```c
typedef struct s_stack
{
	int	*data;
	int	size;
}	t_stack;
```

`data[0]` is the top of the stack. Both arrays are allocated with room for every number, so a push never runs out of space. Only `size` changes.

### Ranks

Before sorting, every number is replaced by its **rank**: how many numbers are smaller than it. For example, `42 -7 100` becomes `1 0 2`. After ranking, any input becomes the numbers `0` to `n - 1`, which are never negative and have no gaps. That's exactly what radix sort needs.

The ranks are counted into a **separate array**, because the original numbers are still needed for comparisons until every rank has been counted.

### Radix sort (binary, LSD)

Each rank is read **one bit at a time**, from the rightmost bit to the left. In each round:

1. For every number in `a` (exactly `size` times): if the current bit is `0` → `pb`, if it is `1` → `ra`.
2. `pa` until `b` is empty.

The number of rounds is the number of bits in the highest rank (`size - 1`), counted by halving it (`>> 1`) until it reaches 0.

### Benchmark results

Because every input becomes ranks `0` to `n - 1`, radix always makes the same number of operations for a given size:

| Numbers | Operations | Subject limit (80% tier) |
|---|---|---|
| 3 | at most 2 (all 6 orders tested) | — |
| 4 | at most 6 (all 24 orders tested) | — |
| 5 | at most 10 (all 120 orders tested) | — |
| 100 | **1084** | under 1100 ✅ |
| 500 | **6784** | under 8500 ✅ |

This passes the minimal validation tier. It does not reach the 100% tier (700 / 5500).

### Files

| File | Contents |
|---|---|
| `push_swap.c` | `main`, and `sort_5`, which picks a sort by size |
| `parse.c` | argument splitting and integer parsing with error checks |
| `init_stack.c` | builds stacks `a` and `b`, duplicate check, sorted check |
| `swap.c` `push.c` `rotate.c` `reverse_rotate.c` | the 11 operations |
| `sort_small.c` | sorts for 3, 4 and 5 numbers |
| `ranks.c` | replaces numbers with their ranks |
| `radix.c` | radix sort for 6+ numbers |
| `free.c` | memory cleanup |

## Resources

### References

- [Stack (abstract data type), Wikipedia](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- [Radix sort, Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Bitwise operations in C, Wikipedia](https://en.wikipedia.org/wiki/Bitwise_operations_in_C)
- [Valgrind Quick Start Guide](https://valgrind.org/docs/manual/quick-start.html)
- Peers at 42 Singapore, especially for help with the 4–5 number sort

### How AI was used

I used **Claude (Claude Code)** as a tutor during this project. I wrote all of the C code myself.

**Tasks AI was used for:**
- **Explaining concepts**, step by step with drawings and small quizzes: pointers (`&`, `*`, `->`), how push/rotate move elements in an array, binary numbers, the `>>` and `&` operators, ranks and radix sort.
- **Planning**: breaking each function into small steps before I wrote it (input, output, steps).
- **Reviewing my code**: pointing at the line with a bug and asking questions until I found and fixed it (e.g. a loop that never stopped, a missing reset, out-of-bounds access).
- **Testing**: suggesting test cases and commands (edge cases, `valgrind`, checker loops for 100/500 numbers), then reading the results with me.
- **Norm and leaks**: reading norminette and valgrind output with me.
- **This README**: AI drafted the structure and text from my project. I reviewed and edited it.

**Parts of the project:** parsing and error handling, the stack operations, the small sorts, ranks, radix, testing, and this README.

I checked everything AI suggested by testing it myself (checker, valgrind, norminette), and I can explain every line of my code.
