/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wdaou <wdaou@student.42beirut.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:09:23 by wdaou             #+#    #+#             */
/*   Updated: 2026/12/03 15:37:44 by wdaou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// static int	ft_format_old(char c, va_list args)
//{
//	if (c == 'c')
//		return (ft_print_char(va_arg(args, int)));
//	if (c == 's')
//		return (ft_print_str(va_arg(args, char *)));
//	if (c == 'p')
//		return (ft_print_ptr(va_arg(args, void *)));
//	if (c == 'd' || c == 'i')
//		return (ft_print_nbr(va_arg(args, int)));
//	if (c == 'u')
//		return (ft_print_unsigned(va_arg(args, unsigned int)));
//	if (c == 'x' || c == 'X')
//		return (ft_print_hex(va_arg(args, unsigned int), c));
//	if (c == '%')
//		return (ft_print_char('%'));
//	return (0);
//}

static int	ft_format(char c, va_list *args)
{
	if (c == 'c')
		return (ft_print_char(va_arg(*args, int)));
	if (c == 's')
		return (ft_print_str(va_arg(*args, char *)));
	if (c == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(*args, int)));
	if (c == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), c));
	if (c == '%')
		return (ft_print_char('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count += ft_format(format[i + 1], &args);
			i += 2;
		}
		else
		{
			count += ft_print_char(format[i]);
			i++;
		}
	}
	va_end(args);
	return (count);
}
