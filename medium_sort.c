/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 19:23:35 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/29 18:10:50 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_index_position(t_stack *stack, int target_index)
{
	t_node	*current;
	int		position;

	if (!stack)
		return (-1);
	current = stack->top;
	position = 0;
	while (current)
	{
		if (current->index == target_index)
			return (position);
		current = current->next;
		position++;
	}
	return (-1);
}

static void	push_chunk(t_stack *a, t_stack *b, int min, int max)
{
	int	count;
	int	middle;

	if (!a || !b || !a->top)
		return ;
	count = a->size;
	middle = min + (max - min) / 2;
	while (count > 0)
	{
		if (a->top->index >= min && a->top->index <= max)
		{
			pb(a, b);
			if (b->top->index <= middle)
				rb(b);
		}
		else
			ra(a);
		count--;
	}
}

static int	bring_index_to_top(t_stack *b, int target_index)
{
	int	position;

	position = find_index_position(b, target_index);
	if (position < 0)
		return (0);
	if (position <= b->size / 2)
	{
		while (b->top->index != target_index)
			rb(b);
	}
	else
	{
		while (b->top->index != target_index)
			rrb(b);
	}
	return (1);
}

static void	push_back(t_stack *a, t_stack *b, int total_size)
{
	int	target_index;

	target_index = total_size - 1;
	while (target_index >= 0)
	{
		if (!bring_index_to_top(b, target_index))
			return ;
		pa(a, b);
		target_index--;
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	int	total_size;
	int	chunk_size;
	int	min;
	int	max;

	if (!a || !b || a->size < 2)
		return ;
	total_size = a->size;
	chunk_size = 1;
	while (chunk_size * chunk_size < total_size)
		chunk_size++;
	min = 0;
	max = chunk_size - 1;
	while (min < total_size)
	{
		if (max >= total_size)
			max = total_size - 1;
		push_chunk(a, b, min, max);
		min = max + 1;
		max = min + chunk_size - 1;
	}
	push_back(a, b, total_size);
}
