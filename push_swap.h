/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nursimadogan <nursimadogan@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:07:56 by beyatala          #+#    #+#             */
/*   Updated: 2026/11/30 16:55:55 by nursimadoga      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

# define MODE_ADAPTIVE 0
# define MODE_SIMPLE 1
# define MODE_MEDIUM 2
# define MODE_COMPLEX 3

int					parse_flags(int argc, char **argv, int *mode, int *bench);
void				print_bench(int *ops, int mode, float disorder);
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				*ops;
	int				size;
}					t_stack;

void				init_stack(t_stack *stack);
void				free_stack(t_stack *stack);
void				append_node(t_stack *stack, int value);
void				assign_index_min_max(t_stack *a);

void				ft_error(void);
void				check_args(int argc, char **argv);
void				fill_stack(int argc, char **argv, t_stack *a);
int					is_int_overflow(char *str);
int					is_valid_num(char *str);

void				parse_and_fill_arg(char *arg, t_stack *a);

float				find_disorder(t_stack *a);

void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);

void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);

void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);

void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);

int					find_min_position(t_stack *a);
void				move_min_to_top(t_stack *a);
void				simple_sort(t_stack *a, t_stack *b);

void				complex_sort(t_stack *a, t_stack *b);

void				medium_sort(t_stack *a, t_stack *b);
void				sort_three(t_stack *a);

#endif
