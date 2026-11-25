#include "ft_printf.h"
#include "libft.h"

int	ft_printf_int(int n)
{
	char	*str;
	int		len;

	str = ft_itoa(n);
	len = ft_printf_str(str);
	free(str);
	return (len); 
}

int	ft_printf_void(void *p)
{
	char			*hex_charset;	
	int				i;
	unsigned char	byte;

	hex_charset = "0123456789abcdef";	
	i = sizeof(p) - 1;
	ft_putstr_fd("0x", 1);
	while (i >= 0)
	{
		byte = ((unsigned char *)&p)[i];
		ft_putchar_fd(hex_charset[byte / 16], 1);
		ft_putchar_fd(hex_charset[byte % 16], 1);
		i--;
	}
	return ((sizeof(p) + 1) * 2);
}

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
	else if (specifier == 'd')
		printed_chars = ft_printf_int(va_arg(args, int));
	else if (specifier == '%')
		printed_chars = ft_printf_char('%');
	return (printed_chars);
}

int	ft_printf(char const *format, ...)
{
	int	i;
	int	printed_chars;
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

int	main(void)
{
	ft_printf(" %c-%c..%s ", 'c', 'd', "hello");
}
