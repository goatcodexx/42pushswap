/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/02 20:58:22 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	int		i;
	char	**parts;

	if (ac > 2)
		parts = ft_split(av[1], ' ');
	i = 0;
	while (parts[i] != NULL)
	{
		ft_printf("[%s]\n", parts[i]);
		i++;
	}
	return (0);
}
