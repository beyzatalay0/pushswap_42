/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 21:09:25 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:17:02 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_stack *stack)
{
	stack->top = NULL;
	stack->size = 0;
	stack->bottom = NULL;
	stack->ops = NULL;
}

void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*next;

	if (!stack)
		return ;
	current = stack->top;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	stack->top = NULL;
	stack->size = 0;
	stack->bottom = NULL;
	stack->ops = NULL;
}

void	append_node(t_stack *stack, int value)
{
	t_node	*new_node;

	new_node = (t_node *)malloc(sizeof(t_node));
	if (!new_node)
		return ;
	new_node->value = value;
	new_node->index = -1;
	new_node->next = NULL;
	if (!stack->top)
	{
		new_node->prev = NULL;
		stack->top = new_node;
		stack->bottom = new_node;
	}
	else
	{
		stack->bottom->next = new_node;
		new_node->prev = stack->bottom;
		stack->bottom = new_node;
	}
	stack->size++;
}

static t_node	*get_min(t_stack *a)
{
	t_node	*current;
	t_node	*min_node;

	current = a->top;
	min_node = NULL;
	while (current)
	{
		if (current->index == -1 && (!min_node
				|| current->value < min_node->value))
			min_node = current;
		current = current->next;
	}
	return (min_node);
}

void	assign_index_min_max(t_stack *a)
{
	t_node	*min_node;
	int		idx;

	idx = 0;
	while (idx < a->size)
	{
		min_node = get_min(a);
		if (min_node)
			min_node->index = idx;
		idx++;
	}
}
