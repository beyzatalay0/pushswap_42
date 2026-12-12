/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nursimadogan <nursimadogan@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:06:52 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/29 16:15:22 by nursimadoga      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	select_sort(t_stack *a, t_stack *b, int mode, float disorder)
{
	if (disorder == 0.0f)
		return ;
	if (mode == MODE_SIMPLE)
		simple_sort(a, b);
	else if (mode == MODE_MEDIUM)
		medium_sort(a, b);
	else if (mode == MODE_COMPLEX)
		complex_sort(a, b);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size <= 5 || disorder < 0.2)
		simple_sort(a, b);
	else if (disorder < 0.5)
		medium_sort(a, b);
	else
		complex_sort(a, b);
}

static void	sort_and_bench(t_stack *a, t_stack *b, int mode, int bench)
{
	int		ops[11];
	float	disorder;

	ft_bzero(ops, sizeof(int) * 11);
	a->ops = ops;
	b->ops = ops;
	assign_index_min_max(a);
	disorder = find_disorder(a);
	select_sort(a, b, mode, disorder);
	if (bench)
		print_bench(ops, mode, disorder);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	int		i;
	int		mode;
	int		bench;

	if (argc < 2)
		return (0);
	mode = MODE_ADAPTIVE;
	bench = 0;
	i = parse_flags(argc, argv, &mode, &bench);
	if (i >= argc)
		return (0);
	init_stack(&a);
	init_stack(&b);
	while (i < argc)
		parse_and_fill_arg(argv[i++], &a);
	sort_and_bench(&a, &b, mode, bench);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
