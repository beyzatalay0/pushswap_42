/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beyatala <beyatala@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:09:46 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/28 21:08:17 by beyatala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *stack)
{
	int	tmp;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->top->value;
	stack->top->value = stack->top->next->value;
	stack->top->next->value = tmp;
	tmp = stack->top->index;
	stack->top->index = stack->top->next->index;
	stack->top->next->index = tmp;
}

void	sa(t_stack *a)
{
	if (!a || a->size < 2)
		return ;
	swap(a);
	if (a->ops)
		a->ops[0]++;
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (!b || b->size < 2)
		return ;
	swap(b);
	if (b->ops)
		b->ops[1]++;
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	if ((!a || a->size < 2) && (!b || b->size < 2))
		return ;
	swap(a);
	swap(b);
	if (a && a->ops)
		a->ops[2]++;
	else if (b && b->ops)
		b->ops[2]++;
	write(1, "ss\n", 3);
}
