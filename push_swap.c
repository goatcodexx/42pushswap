/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/03 17:39:46 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	int		i;
	int		j;
	char	**parts;

	j = 1;
	while (j < ac)
	{
		parts = ft_split(av[j], ' ');
		if (parts == NULL)
		{
			ft_putstr_fd("Error\n", 2);
			return (1);
		}
		if (parts[0] == NULL)
		{
			ft_putstr_fd("Error\n", 2);
			free_split(parts);
			return (1);
		}
		i = 0;
		while (parts[i] != NULL)
		{
			ft_printf("[%s]\n", parts[i]);
			i++;
		}
		free_split(parts);
		j++;
	}
	return (0);
}
