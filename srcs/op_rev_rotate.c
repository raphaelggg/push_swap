/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 16:22:40 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/16 19:54:34 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*
** reverse_rotate: Le dernier élément devient le premier.
*/
static void reverse_rotate(t_stack **stack)
{
	t_stack *last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = ft_lstlast_ps(*stack);
	last->prev->next = NULL;
	
	last->next = *stack;
	last->prev = NULL;

	(*stack)->prev = last;

	*stack = last;
}

void	rra(t_stack **stack_a)
{
	reverse_rotate(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **stack_b)
{
	reverse_rotate(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}