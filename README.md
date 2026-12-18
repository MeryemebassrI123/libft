*This project has been created as part of the 42 curriculum by mbassri.*

# Libft

## Description

**Libft** is the first project of the 42 curriculum. The goal is to build, in C, our own
static library (`libft.a`): a collection of general purpose functions that we will reuse
in all our future projects.

C has a small standard library, and many of its functions are easy to misuse. By
re-implementing them ourselves, we learn how they really work: how strings and memory
are laid out, how pointers behave, when memory must be allocated and freed, and how to
write code that never reads or writes outside of its buffers.

The library is split in three parts, as required by the subject:

1. **Libc functions**: re-implementation of standard functions, with the same prototype
   and the same behavior as the originals, prefixed with `ft_`.
2. **Additional functions**: useful functions that are not in the libc, or that exist in
   a different form (string manipulation, number conversion, output on a file descriptor).
3. **Linked list functions**: a small set of functions to create and manipulate singly
   linked lists, using the `t_list` structure.

The project follows the 42 Norm and is compiled with `-Wall -Wextra -Werror`.
No global variable is used, helper functions are declared `static`, and no memory leak
is tolerated.

## Instructions

### Requirements

- A C compiler (`cc`)
- `make`
- `ar` (used to create the library)

### Compilation

At the root of the repository:

```bash
make          # builds libft.a
make clean    # removes the object files
make fclean   # removes the object files and libft.a
make re       # fclean, then all
```

The Makefile compiles every `.c` file with `cc -Wall -Wextra -Werror`, builds `libft.a`
with `ar`, and does not relink if nothing has changed.

###  Execution

Include the header in your source file:

```c
#include "libft.h"
```

Then compile your program against the library:

```bash
cc -Wall -Wextra -Werror main.c libft.a
```

Small example:

```c
#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	char	*s;

	s = ft_strjoin("Hello ", "world");
	if (!s)
		return (1);
	printf("%s (%zu characters)\n", s, ft_strlen(s));
	free(s);
	return (0);
}
```

### Testing

The test programs are not part of the submission. To check a function, write a small
`main.c` that compares it with the original libc function


`strlcpy` and `strlcat` are not available in older versions of glibc: in that case, add
`#include <bsd/string.h>` to the test program and link it with `-lbsd`.

To check the Norm: `norminette .`

## Library description

All functions are declared in `libft.h`, and each one is implemented in its own
`ft_*.c` file, at the root of the repository.

### Part 1: libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Returns 1 if the character is a letter, 0 otherwise |
| `ft_isdigit` | Returns 1 if the character is a digit, 0 otherwise |
| `ft_isalnum` | Returns 1 if the character is a letter or a digit, 0 otherwise |
| `ft_isascii` | Returns 1 if the value is in the ASCII range (0 to 127), 0 otherwise |
| `ft_isprint` | Returns 1 if the character is printable, 0 otherwise |
| `ft_strlen` | Returns the length of a string, without the terminating `'\0'` |
| `ft_memset` | Fills the first `n` bytes of a memory area with a given byte |
| `ft_bzero` | Sets the first `n` bytes of a memory area to zero |
| `ft_memcpy` | Copies `n` bytes between two memory areas that do not overlap |
| `ft_memmove` | Copies `n` bytes between two memory areas, even if they overlap |
| `ft_strlcpy` | Copies a string into a buffer of a given size, always terminating it; returns the length of the source |
| `ft_strlcat` | Appends a string to a buffer of a given size, without exceeding it; returns the length it tried to create |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strchr` | Locates the first occurrence of a character in a string |
| `ft_strrchr` | Locates the last occurrence of a character in a string |
| `ft_strncmp` | Compares at most `n` characters of two strings |
| `ft_memchr` | Locates the first occurrence of a byte in a memory area |
| `ft_memcmp` | Compares `n` bytes of two memory areas |
| `ft_strnstr` | Locates a substring in a string, looking at most at `len` characters |
| `ft_atoi` | Converts the beginning of a string to an `int` |
| `ft_calloc` | Allocates zero-initialized memory for an array |
| `ft_strdup` | Returns a newly allocated copy of a string |

### Part 2: additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a newly allocated substring, starting at an index, with a maximum length |
| `ft_strjoin` | Returns a newly allocated string made of two strings concatenated |
| `ft_strtrim` | Returns a newly allocated copy of a string without the given characters at the beginning and at the end |
| `ft_split` | Splits a string with a delimiter character into a NULL-terminated array of newly allocated strings |
| `ft_itoa` | Converts an integer (including negative numbers) to a newly allocated string |
| `ft_strmapi` | Applies a function to each character (with its index) and returns the resulting new string |
| `ft_striteri` | Applies a function to each character of a string, passed by address, so it can be modified |
| `ft_putchar_fd` | Writes a character on a file descriptor |
| `ft_putstr_fd` | Writes a string on a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline on a file descriptor |
| `ft_putnbr_fd` | Writes an integer on a file descriptor |

### Part 3: linked lists

The list uses this structure, defined in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

`content` can point to any type of data. `next` points to the next node, or is `NULL`
for the last one.

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content, its `next` set to `NULL` |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstsize` | Counts the number of nodes in the list |
| `ft_lstlast` | Returns the last node of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |
| `ft_lstdelone` | Frees the content of one node with a given function, then frees the node (not the next ones) |
| `ft_lstclear` | Deletes a node and all its successors, then sets the list pointer to `NULL` |
| `ft_lstiter` | Applies a function to the content of each node |
| `ft_lstmap` | Builds a new list by applying a function to the content of each node; frees everything if an allocation fails |

### Technical choices

- **One function per file**, named `ft_<function>.c`; helper functions are `static`.
- **No global variable**, no function that is not allowed by the subject.
- **Memory ownership**: every function that returns allocated memory (`ft_strdup`,
  `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`,
  `ft_calloc`, `ft_lstnew`, `ft_lstmap`) gives it to the caller, who must free it. The
  library never frees its arguments, except through the `del` function given to
  `ft_lstdelone` and `ft_lstclear`.
- **Lists do not copy their content**: a node keeps the address it was given, so the
  data must stay valid as long as the node exists.
- **Allocation failures** are handled: functions return `NULL`, and functions that build
  several allocations (`ft_split`, `ft_lstmap`) free what was already allocated.
- **`ft_calloc`** returns a pointer that can be passed to `free` when `nmemb` or `size`
  is 0, and returns `NULL` if `nmemb * size` overflows.
- **`ft_strlcpy` and `ft_strlcat`** follow the BSD behavior: they never write more than
  `size` bytes, and `ft_strlcat` never reads `dst` beyond `size` bytes.
- **Comparison functions** (`ft_strncmp`, `ft_memcmp`, `ft_memchr`) read bytes as
  `unsigned char`, like the originals.

## Resources

### References

- [Linux manual pages](https://man7.org/linux/man-pages/): `man 3 <function>` for the
  behavior of each libc function.
- [The GNU C Library Reference Manual](https://www.gnu.org/software/libc/manual/)
- [cppreference: C language and C standard library](https://en.cppreference.com/w/c)
- [Valgrind documentation](https://valgrind.org/docs/manual/manual.html)
  leaks and invalid accesses.
- [norminette](https://github.com/42School/norminette) and the 42 Norm document.
- The subject of the project (`en.subject.pdf`).

### Use of AI

AI was used as a **learning and review tool**, in the following
ways:

- **Explaining concepts** I did not understand: pointers and `void *`, `const`,
  `size_t`, signed and unsigned types, the stack and the heap, header guards, double
  pointers, function pointers, linked lists, and the behavior of the original libc
  functions.