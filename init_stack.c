/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:58:57 by sywee             #+#    #+#             */
/*   Updated: 2026/12/11 21:34:31 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_parts(char **parts)
{
	int	i;

	i = 0;
	while (parts[i] != NULL)
		i++;
	return (i);
}

int	*array(int total_num, char ***parts_array)
{
	int	*arr;
	int	i;
	int	j;
	int	k;

	i = 0;
	k = 0;
	arr = malloc(sizeof(int) * total_num);
	if (!arr)
		return (NULL);
	while (parts_array[i] != NULL)
	{
		j = 0;
		while (parts_array[i][j] != NULL)
		{
			arr[k] = ft_atoi(parts_array[i][j]);
			j++;
			k++;
		}
		i++;
	}
	return (arr);
}

int	init_stacks(t_stack *a, t_stack *b, int total_num, char ***parts_array)
{
	a->data = array(total_num, parts_array);
	if (!a->data)
		return (0);
	b->data = ft_calloc(total_num, sizeof(int));
	if (!b->data)
		return (free(a->data), 0);
	a->size = total_num;
	b->size = 0;
	return (1);
}
