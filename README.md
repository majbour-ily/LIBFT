*This project has been created as part of the 42 curriculum by ilmajbou.*

# libft

## Description

libft is the first project of the 42 curriculum. Its goal is to create a C static library, `libft.a`, that reimplements a set of standard libc functions and adds extra utility functions reusable in future projects.

### Library description

The library is split in three parts. All functions are prefixed with `ft_`.

**Part 1 — Libc functions**

Reimplementation of standard libc functions, with the same prototypes and behaviors as described in the man pages. It covers character checks and conversion, string manipulation, memory manipulation, number conversion and memory allocation.

`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_strlen`, `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_strlcpy`, `ft_strlcat`, `ft_toupper`, `ft_tolower`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_memchr`, `ft_memcmp`, `ft_strnstr`, `ft_atoi`, `ft_calloc`, `ft_strdup`.

**Part 2 — Additional functions**

Functions that are either not in the libc or exist in a different form. They create new strings with `malloc` (substring, join, trim, split, integer to string, apply a function on each character) and write characters, strings and numbers on a given file descriptor.

`ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

**Part 3 — Linked list**

Functions to create and manipulate singly linked lists using the `t_list` structure (`content` and `next`). They allow creating nodes, adding them at the beginning or the end, getting the size and the last node, iterating over the list, mapping it into a new list and freeing nodes.

`ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

## Instructions

Compile the library:

```bash
make
```

Other rules: `make clean`, `make fclean`, `make re`.

Use it in your project:

```bash
cc -Wall -Wextra -Werror main.c ./libft.a
```

## Resources

- **42 Libft subject** — Official project requirements and function specifications.
- **Linux manual pages** — Local terminal docs (`man 3 strlen`, `man 3 memset`, `man 3 memcpy`, `man 3 memmove`, `man 3 calloc`, etc.).
- [Creating Libraries in C — randu.org](https://randu.org/tutorials/c/libraries.php) — Creating static libraries with `ar`.
- [Creating a Library in C — GeeksforGeeks](https://www.geeksforgeeks.org/c/how-do-i-create-a-library-in-c/) — Step-by-step static and shared library workflow.
- [C standard library — Wikipedia](https://en.wikipedia.org/wiki/C_standard_library) — High-level overview of standard C library headers and implementations.

**AI usage:** Gemini was used to help explain new or complex C concepts when videos or articles were not clear enough. No code was taken from AI: all the code of the library was written by me.
