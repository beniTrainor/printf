#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdlib.h>
#include <stdarg.h>
#include <unistd.h>
#include <inttypes.h>
#include <limits.h>


int	ft_printf(char const *format, ...);
int	ft_printf_unsigned_int(unsigned int u);
char	*ft_uitoa(unsigned int u);

// Libft
void	ft_putstr_fd(char *s, int fd);
void	ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *s);
char	*ft_itoa(int n);

#endif
