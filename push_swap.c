/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/08 22:09:50 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	int		total_num;
	char	***parts_array;

	parts_array = malloc(sizeof(char**) * ac);
	if (!parts_array)
		return (NULL);
	total_num = check_args(ac, av, parts_array);
	if (total_num == -1)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	if (total_num == 0)
		return (0);
	return (0);
}
