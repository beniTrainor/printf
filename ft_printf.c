/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:45:03 by btrainor          #+#    #+#             */
/*   Updated: 2026/12/02 15:46:02 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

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

int	ft_printf_void(void *p)
{
	uintptr_t	addr;
	int			printed_chars;

	if (p == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		printed_chars = 5;
	}
	else
	{
		addr = (uintptr_t)p;
		ft_putstr_fd("0x", 1);
		printed_chars = 2;
		printed_chars += ft_print_hex(addr, 'x');
	}
	return (printed_chars);
}

int	ft_printf_char(char c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

int	ft_printf_formatted(const char specifier, va_list args)
{
	int	printed_chars;

	printed_chars = 0;
	if (specifier == 'c')
		printed_chars = ft_printf_char(va_arg(args, int));
	else if (specifier == 's')
		printed_chars = ft_printf_str(va_arg(args, char *));
	else if (specifier == 'p')
		printed_chars = ft_printf_void(va_arg(args, void *));
	else if (specifier == 'd' || specifier == 'i')
		printed_chars = ft_printf_int(va_arg(args, int));
	else if (specifier == 'u')
		printed_chars = ft_printf_unsigned_int(va_arg(args, unsigned int));
	else if (specifier == 'x' || specifier == 'X')
		printed_chars = ft_print_hex(va_arg(args, unsigned int), specifier);
	else if (specifier == '%')
		printed_chars = ft_printf_char('%');
	return (printed_chars);
}

int	ft_printf(char const *format, ...)
{
	int		i;
	int		printed_chars;
	va_list	args;

	i = 0;
	printed_chars = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			printed_chars += ft_printf_formatted(format[i + 1], args);
			i++;
		}
		else
			printed_chars += ft_printf_char(format[i]);
		i++;
	}
	va_end(args);
	return (printed_chars);
}

//int	main(void)
//{
//	//ft_printf(" %p ", 0);
//	//printf(" %p ", (void *)0);
//	//ft_printf(" %p ", 1);
//	//ft_printf(" %p ", 2);
//	//ft_printf(" %p ", 8);
//	//ft_printf(" %p ", 42);
//
//	unsigned int n = 1230;
//	ft_printf("%u", n);
//
//}
