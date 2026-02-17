/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_chunk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 11:36:38 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/17 16:10:42 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	k_distribution_sort(t_stack **a, t_stack **b)
{
	int	delta;
	int	threshold;
	int	n;

	n = ft_lstsize_ps(*a);
	delta = n / 20 + 7;
	threshold = 0;
	while (*a)
	{
		if ((*a)->index <= threshold + delta)
		{
			pb(b, a);
			if (*b && (*b)->next && (*b)->index <= threshold)
				rb(b);
			threshold++;
		}
		else
			ra(a);
	}
}

void	reintegration_sort(t_stack **a, t_stack **b)
{
	int	max_idx;
	int	pos;
	int	size;

	while (*b)
	{
		size = ft_lstsize_ps(*b);
		max_idx = size - 1;
		pos = get_pos_index(*b, max_idx);
		if (pos <= size / 2)
		{
			while ((*b)->index != max_idx)
				rb(b);
		}
		else
		{
			while ((*b)->index != max_idx)
				rrb(b);
		}
		pa(a, b);
	}
}
