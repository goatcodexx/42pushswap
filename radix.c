/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:26:50 by sywee             #+#    #+#             */
/*   Updated: 2026/12/17 20:32:26 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_rounds(int size)
{
	int	max;
	int	rounds;

	rounds = 0;
	max = size - 1;
	while (max != 0)
	{
		max = max >> 1;
		rounds++;
	}
	return (rounds);
}

void	radix(t_stack *a, t_stack *b)
{
	int	size;
	int	rounds;
	int	i;
	int	j;

	i = 0;
	size = a->size;
	rounds = count_rounds(size);
	while (i < rounds)
	{
		j = 0;
		while (j < size)
		{
			if (((a->data[0] >> i) & 1) == 0)
				pb(a, b);
			else
				ra(a);
			j++;
		}
		while (b->size != 0)
			pa(a, b);
		i++;
	}
}
