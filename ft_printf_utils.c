/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:57:18 by btrainor          #+#    #+#             */
/*   Updated: 2026/12/02 16:02:15 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_str(char *str)
{
	if (!str)
	{
		ft_putstr_fd("(null)", 1);
		return (6);
	}
	ft_putstr_fd(str, 1);
	return (ft_strlen(str));
}

int	ft_printf_unsigned_int(unsigned int u)
{
	char	*str;
	int		len;

	str = ft_uitoa(u);
	len = ft_printf_str(str);
	free(str);
	return (len);
}

int	ft_printf_int(int n)
{
	char	*str;
	int		len;

	str = ft_itoa(n);
	len = ft_printf_str(str);
	free(str);
	return (len);
}

int	ft_print_hex(uintmax_t n, char specifier)
{
	char	*hexchars;
	int		sum;

	if (specifier == 'x')
		hexchars = "0123456789abcdef";
	else if (specifier == 'X')
		hexchars = "0123456789ABCDEF";
	if (n < 16)
	{
		ft_putchar_fd(hexchars[n], 1);
		return (1);
	}
	else
	{
		sum = ft_print_hex(n / 16, specifier);
		sum += ft_print_hex(n % 16, specifier);
		return (sum);
	}
}

int	ft_printf_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}
