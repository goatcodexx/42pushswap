/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 18:41:52 by sywee             #+#    #+#             */
/*   Updated: 2026/12/08 22:10:17 by sywee            ###   ########.fr       */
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

int		count_parts(char **parts);
int		parse_int(const char *s, int *out);
void	free_split(char **parts);
int		check_args(int ac, char *av[], char ***parts_array);

#endif
