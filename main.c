// #include "ft_printf.h"
// #include <limits.h>
// #include <stdio.h>

// int	main(void)
// {
// 	int a;
// 	int b;
// 	char *s;

// 	s = "hello";
// 	a = ft_printf("c: %c %c\n", 'A', 'z');
// 	b = printf("c: %c %c\n", 'A', 'z');
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("s: %s [%s] %s\n", s, "", (char *)NULL);
// 	b = printf("s: %s [%s] %s\n", s, "", (char *)NULL);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("p: %p %p\n", s, (void *)0);
// 	b = printf("p: %p %p\n", s, (void *)0);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("d: %d %d %d\n", 0, INT_MAX, INT_MIN);
// 	b = printf("d: %d %d %d\n", 0, INT_MAX, INT_MIN);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("i: %i %i\n", -42, 42);
// 	b = printf("i: %i %i\n", -42, 42);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("u: %u %u %u\n", 0, 42, UINT_MAX);
// 	b = printf("u: %u %u %u\n", 0, 42, UINT_MAX);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("x: %x %x %x\n", 0, 255, UINT_MAX);
// 	b = printf("x: %x %x %x\n", 0, 255, UINT_MAX);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("X: %X %X %X\n", 0, 255, UINT_MAX);
// 	b = printf("X: %X %X %X\n", 0, 255, UINT_MAX);
// 	printf("ret: %d %d\n\n", a, b);
// 	a = ft_printf("%%: 100%% sure\n");
// 	b = printf("%%: 100%% sure\n");
// 	printf("ret: %d %d\n", a, b);
// 	return (0);
// }