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

The format string is read character by character. Normal characters are written directly. On `%`, the next character goes to a dispatcher (`ft_format`), which gets the argument with `va_arg` and calls the matching print function. Each function returns the number of characters it wrote, and these are summed as the return value.

No data structure and no buffer, as the subject forbids `printf`'s buffer management. Everything is written directly with `write`, and no memory is allocated.

Numbers are printed recursively (`n / base` first, then `n % base`), so digits come out in the right order without a temporary buffer. `INT_MIN` is handled by converting with `-(unsigned int)n`. `%p` casts the pointer to `unsigned long` and prints `0x` followed by the hex value.

## Resources

- `man 3 printf`, `man 3 stdarg`, `man 2 write`

- AI usage: AI was used to help write this README.