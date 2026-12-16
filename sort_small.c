/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:17:40 by sywee             #+#    #+#             */
/*   Updated: 2026/12/16 19:24:11 by sywee            ###   ########.fr       */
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

void	push_min_to_b(t_stack *a, t_stack *b)
{
	while (find_min_index(a) != 0)
	{
		if (find_min_index(a) <= a->size / 2)
			ra(a);
		else
			rra(a);
	}
	pb(a, b);
}

// if sort 4 only do line 57-59 (rmb to give num = 4/5)
// use num bc my size will change as I push_min_to_b
void	sort45(t_stack *a, t_stack *b, int num)
{
	if (num == 5)
		push_min_to_b(a, b);
	push_min_to_b(a, b);
	sort3(a);
	pa(a, b);
	if (num == 5)
		pa(a, b);
}
