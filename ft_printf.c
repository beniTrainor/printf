/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:45:03 by btrainor          #+#    #+#             */
/*   Updated: 2026/12/02 16:07:39 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
