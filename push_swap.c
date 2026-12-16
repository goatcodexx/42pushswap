/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/16 15:41:12 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_stack *s)
{
	int	i;

	i = 0;
	while (i < s->size)
	{
		ft_printf("%d ", s->data[i]);
		i++;
	}
	ft_printf("\n");
}

int	main(int ac, char *av[])
{
	t_stack	a;
	t_stack	b;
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
	if (init_stacks(&a, &b, total_num, parts_array) == 0)
		return (free_array(parts_array), ft_putstr_fd("Error\n", 2), 1);
	if (check_dup(&a) == 0)
		return (free_all(parts_array, &a, &b), ft_putstr_fd("Error\n", 2), 1);
	if (is_sorted(&a) == 1)
		return (free_all(parts_array, &a, &b), 0);
	if (a.size == 2)
		sa(&a);
	if (a.size == 3)
		sort3(&a);
	free_all(parts_array, &a, &b);
	return (0);
}
