/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:52 by sywee             #+#    #+#             */
/*   Updated: 2026/12/11 22:44:50 by sywee            ###   ########.fr       */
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
int		count_parts(char **parts);
int		*array(int total_num, char ***parts_array);
int		init_stacks(t_stack *a, t_stack *b, int total_num, char ***parts_array);
int		parse_int(const char *s, int *out);
int		check_args(int ac, char *av[], char ***parts_array);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

#endif
