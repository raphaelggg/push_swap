/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 14:59:34 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/16 20:08:09 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

/* UTILS / LIST MANAGEMENT*/

t_stack	*ft_lstnew_ps(int value);
void	ft_lstadd_back_ps(t_stack **stack, t_stack *new_node);
t_stack	*ft_lstlast_ps(t_stack *stack);
int		ft_lstsize_ps(t_stack *stack);
void	free_stack(t_stack **stack);
void	error_exit(t_stack **stack_a, t_stack **stack_b);

/* OPERATIONS*/

void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);

void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_b, t_stack **stack_a);

void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);

void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);

/* PARSING*/

long	ft_atoi_ps(const char *str, t_stack **stack);
int		check_double(t_stack *stack, int n);

#endif