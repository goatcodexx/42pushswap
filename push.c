/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:23:14 by sywee             #+#    #+#             */
/*   Updated: 2026/12/11 22:44:15 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack *from, t_stack *to)
{
	int	tmp;
	int	i;

	i = 0;
	if (from->size == 0)
		return ;
	tmp = from->data[0];
	while (i < from->size - 1)
	{
		from->data[i] = from->data[i + 1];
		i++;
	}
	from->size = from->size - 1;
	i = to->size;
	while (i > 0)
	{
		to->data[i] = to->data[i - 1];
		i--;
	}
	to->size = to->size + 1;
	to->data[i] = tmp;
}

void	pa(t_stack *a, t_stack *b)
{
	push(b, a);
	ft_putstr_fd("pa\n", 1);
}

void	pb(t_stack *a, t_stack *b)
{
	push(a, b);
	ft_putstr_fd("pb\n", 1);
}
