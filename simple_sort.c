/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:48:34 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:16:44 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_position(t_stack *a)
{
	t_node	*current;
	int		min;
	int		position;
	int		min_position;

	if (!a || !a->top || a->size == 0)
		return (-1);
	current = a->top;
	min = current->value;
	position = 0;
	min_position = 0;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			min_position = position;
		}
		current = current->next;
		position++;
	}
	return (min_position);
}

void	move_min_to_top(t_stack *a)
{
	int	position;
	int	steps;

	position = find_min_position(a);
	if (position < 0)
		return ;
	if (position <= a->size / 2)
	{
		while (position > 0)
		{
			ra(a);
			position--;
		}
	}
	else
	{
		steps = a->size - position;
		while (steps > 0)
		{
			rra(a);
			steps--;
		}
	}
}

void	sort_three(t_stack *a)
{
	int	first;
	int	second;
	int	third;

	if (!a || a->size != 3)
		return ;
	first = a->top->value;
	second = a->top->next->value;
	third = a->bottom->value;
	if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first > second)
		sa(a);
	else if (second > third && first > third)
		rra(a);
	else if (second > third)
	{
		sa(a);
		ra(a);
	}
}

void	simple_sort(t_stack *a, t_stack *b)
{
	while (a->size > 0)
	{
		move_min_to_top(a);
		pb(a, b);
	}
	while (b->size > 0)
		pa(a, b);
}
