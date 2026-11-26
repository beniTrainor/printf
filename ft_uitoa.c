/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_uitoa.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: btrainor <btrainor@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:08:11 by btrainor          #+#    #+#             */
/*   Updated: 2026/11/26 19:47:52 by btrainor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	count_digits(unsigned int u)
{
	size_t	count;

	count = 1;
	while (u > 0)
	{
		u /= 10;
		count++;
	}
	return (count);
}

void	fill_nums(unsigned int u, char *nums)
{
	size_t	i;

	i = 0;
	if (u == 0)
	{
		nums[i++] = '0';
	}
	else
	{
		while (u > 0)
		{
			nums[i++] = (u % 10) + '0';
			u /= 10;
		}
	}
	nums[i] = '\0';
}

// TODO: remove re-used function (also inside itoa)
static char	*ft_reverse(char *s)
{
	size_t	len;
	size_t	i;
	char	c;

	len = ft_strlen(s);
	i = 0;
	while (i < (len / 2))
	{
		c = s[i];
		s[i] = s[len - 1 - i];
		s[len - 1 - i] = c;
		i++;
	}
	return (s);
}

char	*ft_uitoa(unsigned int u)
{
	size_t	len;
	char	*res;

	len = count_digits(u);
	res = malloc(sizeof(char) * (len + 1));
	if (!res)
		return (NULL);
	fill_nums(u, res);
	res = ft_reverse(res);	
	return (res);
}
