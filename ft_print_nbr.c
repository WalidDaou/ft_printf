/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wdaou <wdaou@student.42beirut.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:08:53 by wdaou             #+#    #+#             */
/*   Updated: 2026/12/03 15:09:09 by wdaou            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_print_unsigned(n / 10);
	ft_putchar_fd(n % 10 + '0', 1);
	return (len + 1);
}

int	ft_print_nbr(int n)
{
	if (n < 0)
	{
		ft_putchar_fd('-', 1);
		return (1 + ft_print_unsigned(-(unsigned int)n));
	}
	return (ft_print_unsigned(n));
}

int	ft_print_hex(unsigned long n, char format)
{
	char	*base;
	int		len;

	base = "0123456789abcdef";
	if (format == 'X')
		base = "0123456789ABCDEF";
	len = 0;
	if (n >= 16)
		len += ft_print_hex(n / 16, format);
	ft_putchar_fd(base[n % 16], 1);
	return (len + 1);
}

int	ft_print_ptr(void *p)
{
	int	len;

	if (!p)
		return (ft_print_str("(nil)"));
//		return (ft_print_str("0x0"));
	len = ft_print_str("0x");
	return (len + ft_print_hex((unsigned long)p, 'x'));
}
