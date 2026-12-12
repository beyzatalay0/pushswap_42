/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:11:03 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:14:29 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	check_mode(char *arg, int *mode)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		*mode = MODE_SIMPLE;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		*mode = MODE_MEDIUM;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		*mode = MODE_COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		*mode = MODE_ADAPTIVE;
	else
		return (0);
	return (1);
}

int	parse_flags(int argc, char **argv, int *mode, int *bench)
{
	int	i;

	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--bench", 8) == 0)
			*bench = 1;
		else if (!check_mode(argv[i], mode))
			ft_error();
		i++;
	}
	return (i);
}
