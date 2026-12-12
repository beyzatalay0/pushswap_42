/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nursimadogan <nursimadogan@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:06:30 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/30 19:26:23 by nursimadoga      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_stack *a)
{
	int	max_idx;
	int	max_bits;

	max_idx = a->size - 1;
	max_bits = 0;
	while (max_idx != 0)
	{
		max_idx = max_idx / 2;
		max_bits++;
	}
	return (max_bits);
}

static void	sort_by_divisor(t_stack *a, t_stack *b, int divisor)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size)
	{
		if ((a->top->index / divisor) % 2 == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
	while (b->size > 0)
		pa(a, b);
}

void	complex_sort(t_stack *a, t_stack *b)
{
	int	bit;
	int	max_bits;
	int	divisor;

	if (!a || a->size <= 1)
		return ;
	max_bits = get_max_bits(a);
	bit = 0;
	divisor = 1;
	while (bit < max_bits)
	{
		sort_by_divisor(a, b, divisor);
		divisor = divisor * 2;
		bit++;
	}
}
