*This project has been created as part of the 42 curriculum by gprovenz.*

# Libft

## Description

Libft is a custom C library that reimplements commonly used functions from the
standard C library and adds helpers for working with strings and singly linked
lists. The project introduces the conventions used throughout 42, including
compilation with strict warnings, manual memory management, and reusable code
without relying on forbidden external implementations.

The library is compiled into the static archive `libft.a`. Its public interface
is declared in `libft.h`, and every function has a corresponding `ft_*.c`
source file.

## Instructions

### Compilation

From the root of the repository, compile the mandatory library with:

```sh
make
```

This produces `libft.a`. To include the bonus linked-list functions, run:

```sh
make bonus
```

The Makefile uses `cc` with `-Wall -Wextra -Werror`. Other available targets
are:

```sh
make clean    # Remove object files
make fclean   # Remove object files and libft.a
make re       # Rebuild the library from scratch
```

### Use in a C program

Include the public header and link the archive when compiling:

```sh
cc main.c -L. -lft -I. -o program
```

For example:

```c
#include "libft.h"

int	main(void)
{
	ft_putstr_fd("Hello, 42!\n", 1);
	return (0);
}
```

## Library Description

### Character and conversion functions

| Function | Description |
| --- | --- |
| `ft_isalpha` | Checks whether a character is alphabetic. |
| `ft_isdigit` | Checks whether a character is a decimal digit. |
| `ft_isalnum` | Checks whether a character is alphabetic or a digit. |
| `ft_isascii` | Checks whether a character belongs to the ASCII character set. |
| `ft_isprint` | Checks whether a character is printable. |
| `ft_tolower` | Converts an uppercase character to lowercase. |
| `ft_toupper` | Converts a lowercase character to uppercase. |
| `ft_atoi` | Converts the initial portion of a string to an integer. |
| `ft_itoa` | Converts an integer to a newly allocated string. |

### Memory functions

| Function | Description |
| --- | --- |
| `ft_memset` | Fills a memory area with a repeated byte. |
| `ft_bzero` | Zeroes a memory area. |
| `ft_memcpy` | Copies a memory area without overlap handling. |
| `ft_memmove` | Copies a memory area safely when source and destination overlap. |
| `ft_memchr` | Searches a memory area for a byte. |
| `ft_memcmp` | Compares two memory areas. |
| `ft_calloc` | Allocates and zeroes memory for an array. |

### String functions

| Function | Description |
| --- | --- |
| `ft_strlen` | Returns the length of a null-terminated string. |
| `ft_strlcpy` | Copies a string with destination-size bounds. |
| `ft_strlcat` | Appends a string with destination-size bounds. |
| `ft_strchr` | Finds the first occurrence of a character in a string. |
| `ft_strrchr` | Finds the last occurrence of a character in a string. |
| `ft_strncmp` | Compares at most a given number of characters. |
| `ft_memchr` | Searches a memory area for a byte. |
| `ft_strnstr` | Searches for a substring within a bounded length. |
| `ft_strdup` | Creates a copy of a string using newly allocated memory. |
| `ft_substr` | Creates a newly allocated substring. |
| `ft_strjoin` | Concatenates two strings into newly allocated memory. |
| `ft_strtrim` | Trims characters from both ends of a string. |
| `ft_split` | Splits a string into an array of newly allocated words. |
| `ft_strmapi` | Applies a function to every character and returns a new string. |
| `ft_striteri` | Applies a function to every character by reference. |

### File descriptor functions

| Function | Description |
| --- | --- |
| `ft_putchar_fd` | Writes one character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Linked-list functions

The bonus API uses the `t_list` structure declared in `libft.h`. It contains a
`void *content` field and a pointer to the next node.

| Function | Description |
| --- | --- |
| `ft_lstnew` | Creates a new list node. |
| `ft_lstadd_front` | Adds a node at the beginning of a list. |
| `ft_lstsize` | Counts the nodes in a list. |
| `ft_lstlast` | Returns the final node of a list. |
| `ft_lstadd_back` | Adds a node at the end of a list. |
| `ft_lstdelone` | Deletes one node with its content deletion function. |
| `ft_lstclear` | Deletes and clears an entire list. |
| `ft_lstiter` | Applies a function to every node's content. |
| `ft_lstmap` | Creates a new list by mapping a function over each node. |

## Resources

- [C reference - cppreference.com](https://en.cppreference.com/w/c)
- [The GNU C Library Manual](https://www.gnu.org/software/libc/manual/)
- [Linux man-pages project](https://man7.org/linux/man-pages/)
- [42 Norm](https://github.com/42School/norminette)
- [Memory management in C - CProgramming.com](https://www.cprogramming.com/tutorial/c-tutorial.html)

AI was used as a development aid to organize the README structure and API
description, and to identify areas that may need verification against the source
files. It was not used to generate or replace the implementations in this
library.