*This project has been created as part of the 42 curriculum by nodellao.*

# Libft - Your Very First Own Library

## Description

**Libft** is a foundational project in the 42 school curriculum. The goal of this project is to create a custom C library (`libft.a`) containing re-implementations of standard C library functions (libc), as well as additional utility functions for string manipulation, memory management, file descriptor output, and linked list operations.

Building this library from scratch provides a deep understanding of core C programming concepts, memory allocation (`malloc`/`free`), pointer manipulation, data structures (linked lists), and strict coding guidelines (The Norm). This library serves as a reusable toolkit for all subsequent C projects in the 42 curriculum.

---

## Technical Specifications

- **Language:** C
- **Compiler Flags:** `-Wall -Wextra -Werror`
- **Build Tool:** `ar` (creating standard static library `libft.a`)
- **Coding Standard:** 42 Norm compliant
- **Memory Management:** Zero memory leaks, proper usage of `malloc` and `free`

---

## Function Overview

### Part 1: Libc Functions
Re-implementation of standard C library functions (prefixed with `ft_`):

| Function | Description |
| :--- | :--- |
| `ft_isalpha` | Tests for an alphabetic character. |
| `ft_isdigit` | Tests for a decimal digit character. |
| `ft_isalnum` | Tests for an alphanumeric character. |
| `ft_isascii` | Tests for an ASCII character. |
| `ft_isprint` | Tests for any printable character. |
| `ft_strlen` | Computes the length of a string. |
| `ft_memset` | Fills memory with a constant byte. |
| `ft_bzero` | Erases data in a memory area (zeros out). |
| `ft_memcpy` | Copies memory area. |
| `ft_memmove` | Copies memory area with overlap handling. |
| `ft_strlcpy` | Size-bounded string copying. |
| `ft_strlcat` | Size-bounded string concatenation. |
| `ft_toupper` | Converts character to uppercase. |
| `ft_tolower` | Converts character to lowercase. |
| `ft_strchr` | Locates first occurrence of character in string. |
| `ft_strrchr` | Locates last occurrence of character in string. |
| `ft_strncmp` | Compares two strings up to $n$ bytes. |
| `ft_memchr` | Scans memory for a character. |
| `ft_memcmp` | Compares memory areas. |
| `ft_strnstr` | Locates a substring in a string. |
| `ft_atoi` | Converts a string to an integer. |
| `ft_calloc` | Allocates memory and sets its bytes to zero. |
| `ft_strdup` | Duplicates a string using heap memory allocation. |

---

### Part 2: Additional Functions
Utility functions not included in standard `libc` or modified for specific usage:

| Function | Description |
| :--- | :--- |
| `ft_substr` | Extracts a substring from string `s`. |
| `ft_strjoin` | Concatenates two strings into a new dynamically allocated string. |
| `ft_strtrim` | Trims specified character set from start and end of a string. |
| `ft_split` | Splits a string into an array of strings using a delimiter character. |
| `ft_itoa` | Converts an integer into a string. |
| `ft_strmapi` | Applies function `f` to each character of string `s` creating a new string. |
| `ft_striteri` | Applies function `f` to each character of string `s` in-place. |
| `ft_putchar_fd` | Outputs character `c` to a given file descriptor. |
| `ft_putstr_fd` | Outputs string `s` to a given file descriptor. |
| `ft_putendl_fd` | Outputs string `s` followed by a newline to a given file descriptor. |
| `ft_putnbr_fd` | Outputs integer `n` to a given file descriptor. |

---

### Part 3: Linked List Functions
Functions to manipulate linked lists using the `t_list` structure:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;
```

| Function | Description |
| :--- | :--- |
| `ft_lstnew` | Creates a new list node. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstsize` | Counts the number of nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstdelone` | Deletes and frees a single node using a custom function. |
| `ft_lstclear` | Deletes and frees all nodes in a list. |
| `ft_lstiter` | Iterates over the list and applies function `f` to each node's content. |
| `ft_lstmap` | Creates a new list by applying function `f` to each node's content. |

---

## Instructions

### Compilation Rules

The Makefile provides the following target rules:

- `make` or `make all` - Compiles all mandatory C files and creates `libft.a`.
- `make clean` - Removes generated object (`.o`) files.
- `make fclean` - Removes object files and `libft.a`.
- `make re` - Performs `fclean` followed by `all`.

### Usage Example

1. Clone the repository and navigate to the folder:
   ```bash
   git clone <repository_url> libft
   cd libft
   ```

2. Compile the library:
   ```bash
   make
   ```

3. Compile your project program using `libft.a`:
   ```bash
   cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
   ```

4. Include the header file in your C files:
   ```c
   #include "libft.h"
   ```

---

## Resources

- [C Reference Manual / Man Pages](https://man7.org/linux/man-pages/)
- [42 Norm Rules Documentation](https://github.com/42School/norminette)

### AI Usage Statement
In accordance with 42 AI guidelines:
- **Tasks performed with AI:** AI was used for generating structured documentation (this README template), proofreading explanations, and brainstorming test cases.
- **Tasks performed manually:** All algorithmic logic, C source code implementation, manual memory management debugging, and peer discussions were conducted strictly without AI assistance to build core reasoning and technical foundations.