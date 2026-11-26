#ifndef FT_PRINTF_H
# define FT_PRINTF_H

#include <stdlib.h>
#include <stdarg.h>
#include <unistd.h>


int	ft_printf(char const *format, ...);


// #include "libft.h"
size_t	ft_strlen(const char *s);

int	ft_printf_unsigned_int(unsigned int u);
char	*ft_uitoa(unsigned int u);


#endif
