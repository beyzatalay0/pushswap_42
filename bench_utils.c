/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nursimadogan <nursimadogan@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:35:19 by nursimadoga       #+#    #+#             */
/*   Updated: 2026/11/30 20:35:20 by nursimadoga      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(float disorder)
{
	int	total_bp;
	int	whole;
	int	dec;

	total_bp = (int)(disorder * 10000.0f + 0.5f);
	whole = total_bp / 100;
	dec = total_bp % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(whole, 2);
	ft_putchar_fd('.', 2);
	if (dec < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(dec, 2);
	ft_putchar_fd('%', 2);
	ft_putchar_fd('\n', 2);
}

static void	print_strategy(int mode, float disorder)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (mode == MODE_SIMPLE)
		ft_putstr_fd("Simple / O(n²)\n", 2);
	else if (mode == MODE_MEDIUM)
		ft_putstr_fd("Medium / O(n√n)\n", 2);
	else if (mode == MODE_COMPLEX)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (disorder < 0.2)
		ft_putstr_fd("Adaptive / O(n²)\n", 2);
	else if (disorder < 0.5)
		ft_putstr_fd("Adaptive / O(n√n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

static void	print_ops_first(int *ops)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(ops[0], 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(ops[1], 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(ops[2], 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(ops[3], 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(ops[4], 2);
	ft_putchar_fd('\n', 2);
}

static void	print_ops_second(int *ops)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(ops[5], 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(ops[6], 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(ops[7], 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(ops[8], 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(ops[9], 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(ops[10], 2);
	ft_putchar_fd('\n', 2);
}

void	print_bench(int *ops, int mode, float disorder)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
		total += ops[i++];
	print_disorder(disorder);
	print_strategy(mode, disorder);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
	print_ops_first(ops);
	print_ops_second(ops);
}
