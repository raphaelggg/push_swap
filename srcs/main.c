/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 13:38:57 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/17 18:04:37 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		size;

	if (argc < 2)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	parse_args(argc, argv, &stack_a);
	if (!is_sorted(stack_a))
	{
		set_index(stack_a);
		size = ft_lstsize_ps(stack_a);
		if (size == 2)
        	sa(stack_a);
    	else if (size == 3)
        	sort_three(&stack_a);
    	else if (size <= 5)
        	sort_five(&stack_a, &stack_b);
    	else
    	{
        	k_distribution_sort(&stack_a, &stack_b);
        	reintegration_sort(&stack_a, &stack_b);
    	}	
	}
	free_stack(&stack_a);
	return (0);
}
