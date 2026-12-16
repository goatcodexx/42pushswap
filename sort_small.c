/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:17:40 by sywee             #+#    #+#             */
/*   Updated: 2026/12/16 14:21:35 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort3(t_stack *a)
{
	if (a->data[0] > a->data[1] && a->data[0] > a->data[2])
		ra(a);
	else if (a->data[1] > a->data[2] && a->data[1] > a->data[0])
		rra(a);
	if (a->data[0] > a->data[1])
		sa(a);
}

int	find_min_index(t_stack *a)
{
	int	i;
	int	min_index;

	i = 0;
	min_index = 0;
	while (i < a->size)
	{
		if (a->data[i] < a->data[min_index])
			min_index = i;
		i++;
	}
	return (min_index);
}
