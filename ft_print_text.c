#include "ft_printf.h"

int	ft_print_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

int	ft_print_str(char *s)
{
	if (!s)
		return (ft_print_str("(null)"));
	ft_putstr_fd(s, 1);
	return (ft_strlen(s));
}