/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:09:51 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:08:00 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack *from, t_stack *to)
{
	t_node	*node;

	if (!from || !to || !from->top)
		return ;
	node = from->top;
	from->top = node->next;
	if (from->top)
		from->top->prev = NULL;
	else
		from->bottom = NULL;
	from->size--;
	node->prev = NULL;
	node->next = to->top;
	if (to->top)
		to->top->prev = node;
	else
		to->bottom = node;
	to->top = node;
	to->size++;
}

void	pa(t_stack *a, t_stack *b)
{
	if (!a || !b || !b->top)
		return ;
	push(b, a);
	if (a->ops)
		a->ops[3]++;
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	if (!a || !b || !a->top)
		return ;
	push(a, b);
	if (a->ops)
		a->ops[4]++;
	write(1, "pb\n", 3);
}
