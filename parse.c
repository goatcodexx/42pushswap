/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:22:08 by sywee             #+#    #+#             */
/*   Updated: 2026/12/01 23:19:43 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_int(const char *s, int *out)
{
	int		i;
	int		sign;
	long	n;

	i = 0;
	sign = 1;
	n = 0;
	if (s[i] == '-')
	{
		sign = sign * -1;
		i++;
	}
	else if (s[i] == '+')
		i++;
	if (ft_isdigit(s[i]) == 0)
		return (0);
	while (s[i] != '\0')
	{
		if (ft_isdigit(s[i]) == 1)
		{
			n = n * 10 + (s[i] - '0');
			if (n * sign > INT_MAX || n * sign < INT_MIN)
				return (0);
			i++;
		}
		else
			return (0);
	}
	*out = (int)(n * sign);
	return (1);
}
