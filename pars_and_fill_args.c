/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_and_fill_args.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nursimadogan <nursimadogan@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:14:11 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/30 16:55:33 by nursimadoga      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

static void	split_error(char **args, t_stack *a)
{
	free_split(args);
	free_stack(a);
	ft_error();
}

static int	has_duplicate_in_stack(t_stack *a, int num)
{
	t_node	*curr;

	curr = a->top;
	while (curr)
	{
		if (curr->value == num)
			return (1);
		curr = curr->next;
	}
	return (0);
}

void	parse_and_fill_arg(char *arg, t_stack *a)
{
	char	**split;
	int		i;
	int		num;

	split = ft_split(arg, ' ');
	if (!split || !split[0])
		split_error(split, a);
	i = 0;
	while (split[i])
	{
		if (!is_valid_num(split[i]))
			split_error(split, a);
		num = ft_atoi(split[i]);
		if (is_int_overflow(split[i]) || has_duplicate_in_stack(a, num))
			split_error(split, a);
		append_node(a, num);
		i++;
	}
	free_split(split);
}
