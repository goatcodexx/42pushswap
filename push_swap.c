/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:49 by sywee             #+#    #+#             */
/*   Updated: 2026/12/17 20:23:14 by sywee            ###   ########.fr       */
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

void	sort_5(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sa(a);
	if (a->size == 3)
		sort3(a);
	if (a->size == 4)
		sort45(a, b, 4);
	if (a->size == 5)
		sort45(a, b, 5);
	if (a->size > 5)
		radix(a, b);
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
	if (rank_stack(&a) == 0)
		return (free_all(parts_array, &a, &b), ft_putstr_fd("Error\n", 2), 1);
	sort_5(&a, &b);
	free_all(parts_array, &a, &b);
	return (0);
}
