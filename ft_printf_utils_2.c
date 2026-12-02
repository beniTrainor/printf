/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_2.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:00:47 by btrainor          #+#    #+#             */
/*   Updated: 2026/12/02 16:02:43 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
