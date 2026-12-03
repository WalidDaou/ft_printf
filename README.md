*This project has been created as part of the 42 curriculum by wdaou.*

# ft_printf

## Description

Recode of libc `printf()`: `int ft_printf(const char *format, ...);`

Handles `cspdiuxX%`. Returns the number of printed characters. Bonus not implemented.

## Instructions

```bash
make        # builds libftprintf.a (also builds libft/)
make clean
make fclean
make re
```

```bash
cc main.c libftprintf.a -o test
```

## Algorithm and data structure

The format string is read character by character. Normal characters are written directly. On `%`, the next character goes to a dispatcher (`ft_format`), which gets the argument with `va_arg` and calls the matching print function. The `va_list` is passed by pointer so every function reads the next argument correctly. Each function returns the number of characters it wrote, and these are summed as the return value.

No data structure and no buffer, as the subject forbids `printf`'s buffer management. Everything is written directly with `write` (through libft's `ft_putchar_fd` and `ft_putstr_fd`), and no memory is allocated.

Numbers are printed recursively (`n / base` first, then `n % base`), so digits come out in the right order without a temporary buffer. `INT_MIN` is handled by converting with `-(unsigned int)n`. `%p` casts the pointer to `unsigned long` and prints `0x` followed by the hex value.

A NULL `%s` prints `(null)`. A NULL `%p` prints `(nil)` on Linux and `0x0` on macOS, to match the system `printf`. The macro `NULL_PTR` in `ft_printf.h` selects the value at compile time.

## Resources

- `man 3 printf`, `man 3 stdarg`, `man 2 write`

**Use of AI:** AI was used to review the finished code against the subject, to find a bug in how the `va_list` was passed between functions (fixed by passing a pointer), to generate test cases compared against the original `printf`, and to help write this README. The code was written by me.