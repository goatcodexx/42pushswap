/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:17:40 by sywee             #+#    #+#             */
/*   Updated: 2026/12/15 22:05:46 by sywee            ###   ########.fr       */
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
