/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:52 by sywee             #+#    #+#             */
/*   Updated: 2026/12/17 17:28:27 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf.h"
# include <limits.h>

typedef struct s_stack
{
	int	*data;
	int	size;
}	t_stack;

void	free_split(char **parts);
void	free_array(char ***parts_array);
void	free_all(char ***parts_array, t_stack *a, t_stack *b);
int		count_parts(char **parts);
int		*array(int total_num, char ***parts_array);
int		init_stacks(t_stack *a, t_stack *b, int total_num, char ***parts_array);
int		check_dup(t_stack *a);
int		is_sorted(t_stack *a);
int		parse_int(const char *s, int *out);
int		check_args(int ac, char *av[], char ***parts_array);
void	sort_5(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	radix(t_stack *a, t_stack *b);
int		rank_stack(t_stack *a);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	sort3(t_stack *a);
int		find_min_index(t_stack *a);
void	push_min_to_b(t_stack *a, t_stack *b);
void	sort45(t_stack *a, t_stack *b, int num);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

#endif
