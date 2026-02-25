/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 11:47:19 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/17 18:22:13 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **stack_a)
{
	int	first;
	int	second;
	int	third;

	if (!stack_a || !*stack_a || !(*stack_a)->next
		|| !(*stack_a)->next->next)
		return ;
	first = (*stack_a)->index;
	second = (*stack_a)->next->index;
	third = (*stack_a)->next->next->index;
	if (first > second && first > third)
	{
		ra(stack_a);
		if ((*stack_a)->index > (*stack_a)->next->index)
			sa(*stack_a);
	}
	else if (second > first && second > third)
	{
		rra(stack_a);
		if ((*stack_a)->index > (*stack_a)->next->index)
			sa(*stack_a);
	}
	else if (first > second)
		sa(*stack_a);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	size;

	size = ft_lstsize_ps(*a);
	while (size > 3)
	{
		if ((*a)->index == 0 || (*a)->index == 1)
		{
			pb(b, a);
			size--;
		}
		else
			ra(a);
	}
	sort_three(a);
	pa(a, b);
	pa(a, b);
	if ((*a)->index > (*a)->next->index)
		sa(*a);
}
