/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:11:57 by sywee             #+#    #+#             */
/*   Updated: 2026/12/14 16:00:55 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **parts)
{
	int	i;

	i = 0;
	while (parts[i] != NULL)
	{
		free(parts[i]);
		i++;
	}
	free(parts);
}

void	free_array(char ***parts_array)
{
	int	i;

	i = 0;
	while (parts_array[i] != NULL)
	{
		free_split(parts_array[i]);
		i++;
	}
	free(parts_array);
}

void	free_all(char ***parts_array, t_stack *a, t_stack *b)
{
	free_array(parts_array);
	free(a->data);
	free(b->data);
}
