/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sywee <sywee@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:22:08 by sywee             #+#    #+#             */
/*   Updated: 2026/12/07 21:53:48 by sywee            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sign(const char *s, int *i)
{
	int	sign;

	sign = 1;
	if (s[*i] == '-')
	{
		sign = sign * -1;
		(*i)++;
	}
	else if (s[*i] == '+')
		(*i)++;
	return (sign);
}

int	parse_int(const char *s, int *out)
{
	int		i;
	int		sign;
	long	n;

	i = 0;
	n = 0;
	sign = get_sign(s, &i);
	if (ft_isdigit(s[i]) == 0)
		return (0);
	while (s[i] != '\0')
	{
		if (ft_isdigit(s[i]) == 1)
		{
			n = n * 10 + (s[i] - '0');
			if (n * sign > INT_MAX || n * sign < INT_MIN)
				return (0);
			i++;
		}
		else
			return (0);
	}
	*out = (int)(n * sign);
	return (1);
}

void	free_split(char **parts)
{
	int	i;

	i = 0;
	while (parts[i] != NULL)
	{
		free(parts[i]);
		i++;
	}
	free(parts);
}

static int	check_parts(char **parts)
{
	int	i;
	int	value;

	i = 0;
	while (parts[i] != NULL)
	{
		if (parse_int(parts[i], &value) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	check_args(int ac, char *av[])
{
	int		j;
	char	**parts;

	j = 1;
	while (j < ac)
	{
		parts = ft_split(av[j], ' ');
		if (parts == NULL)
			return (0);
		if (parts[0] == NULL)
		{
			free_split(parts);
			return (0);
		}
		if (check_parts(parts) == 0)
		{
			free_split(parts);
			return (0);
		}
		free_split(parts);
		j++;
	}
	return (1);
}
