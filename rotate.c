/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:10:32 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:08:06 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size < 2)
		return ;
	node = stack->top;
	stack->top = node->next;
	stack->top->prev = NULL;
	node->prev = stack->bottom;
	node->next = NULL;
	stack->bottom->next = node;
	stack->bottom = node;
}

void	ra(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	rotate(a);
	if (a->ops)
		a->ops[5]++;
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	rotate(b);
	if (b->ops)
		b->ops[6]++;
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	if ((!a || a->size < 2) && (!b || b->size < 2))
		return ;
	rotate(a);
	rotate(b);
	if (a && a->ops)
		a->ops[7]++;
	else if (b && b->ops)
		b->ops[7]++;
	write(1, "rr\n", 3);
}
