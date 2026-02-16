/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 19:32:07 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/16 20:04:36 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long ft_atoi_ps(const char *str, t_stack **stack)
{
	long res;
	int sign;
	int i;

	res = 0;
	sign = 1;
	i = 0;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	if (!str[i])
		error_exit(stack, NULL);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '1' || str[i] > '9')
			error_exit(stack, NULL);
		res = res * 10 + (str[i] - '0');
		i++;
	}
	if ((res * sign) > INT_MAX || (res * sign) < INT_MIN)
		error_exit(stack, NULL);
	return (res * sign);
}

int check_double(t_stack *stack, int n)
{
	if (!stack)
		return (0);
	while (stack)
	{
		if (stack->value == n)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void parse_args(int ac, char **av, t_stack **stack_a)
{
	int	i;
	long value;
	t_stack *new_node;

	i = 1;
	while (i < ac)
	{
		value = ft_atoi_ps(av[i], stack_a);
		if (check_double(*stack_a, (int)value))
			error_exit(stack_a, NULL);
		
		new_node = ft_lstnew_ps((int)value);
		if (!new_node)
			error_exit(stack_a, NULL);
		ft_lstadd_back_ps(stack_a, new_node);
		i++;
	}
}
