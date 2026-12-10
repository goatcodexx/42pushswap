/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/10 22:23:39 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	t_stack	a;
	int		total_num;
	char	***parts_array;

	parts_array = ft_calloc(ac, sizeof(char **));
	if (!parts_array)
		return (1);
	total_num = check_args(ac, av, parts_array);
	if (total_num == -1)
		return (free_array(parts_array), ft_putstr_fd("Error\n", 2), 1);
	if (total_num == 0)
		return (free_array(parts_array), 0);
	a.data = array(total_num, parts_array);
	if (!a.data)
		return (free_array(parts_array), ft_putstr_fd("Error\n", 2), 1);
	a.size = total_num;
	sa(&a);
	free_array(parts_array);
	free(a.data);
	return (0);
}
