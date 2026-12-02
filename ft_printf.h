/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:39:33 by btrainor          #+#    #+#             */
/*   Updated: 2026/12/02 16:06:42 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <inttypes.h>
# include <limits.h>

int		ft_printf(char const *format, ...);

// printf utils
int		ft_printf_char(char c);
int		ft_printf_str(char *s);
int		ft_printf_void(void *p);
int		ft_printf_int(int i);
int		ft_printf_unsigned_int(unsigned int u);
int		ft_print_hex(uintmax_t n, char specifier);

// libft functions
void	ft_putstr_fd(char *s, int fd);
void	ft_putchar_fd(char c, int fd);
size_t	ft_strlen(const char *s);
char	*ft_itoa(int n);

// extra utils
char	*ft_uitoa(unsigned int u);

#endif
