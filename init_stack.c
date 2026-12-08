/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:58:57 by sywee             #+#    #+#             */
/*   Updated: 2026/12/08 21:41:26 by sywee            ###   ########.fr       */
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

int	*array(int ac, char *av[], int total_num)
{
	int	*arr;

	arr = malloc(sizeof(int) * total_num);
	if (!arr)
		return (NULL);	
}
