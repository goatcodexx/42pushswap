/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 19:48:17 by sywee             #+#    #+#             */
/*   Updated: 2026/12/16 22:11:18 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rank_stack(t_stack *a)
{
	int	*ranks;
	int	i;
	int	j;
	int	count;

	i = 0;
	ranks = ft_calloc(a->size, sizeof(int));
	if (!ranks)
		return (0);
	while (i < a->size)
	{
		j = 0;
		count = 0;
		while (j < a->size)
		{
			if (a->data[j] < a->data[i])
				count++;
			j++;
		}
		ranks[i] = count;
		i++;
	}
	free(a->data);
	a->data = ranks;
	return (1);
}
