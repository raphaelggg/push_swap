/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:38:57 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/17 18:37:02 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_stack(t_stack **a, t_stack **b)
{
	int	size;

	size = ft_lstsize_ps(*a);
	if (size == 2)
		sa(*a);
	else if (size == 3)
		sort_three(a);
	else if (size <= 5)
		sort_five(a, b);
	else
	{
		k_distribution_sort(a, b);
		reintegration_sort(a, b);
	}
}

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	parse_args(ac, av, &stack_a);
	if (stack_a && !is_sorted(stack_a))
	{
		set_index(stack_a);
		sort_stack(&stack_a, &stack_b);
	}
	free_stack(&stack_a);
	return (0);
}
