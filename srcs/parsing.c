/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 19:32:07 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/19 01:08:42 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi_ps(const char *str, t_stack **stack)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
		if (str[i++] == '-')
			sign = -1;
	if (!(str[i] >= '0' && str[i] <= '9'))
		error_exit(stack, NULL);
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i++] - '0');
		if ((res * sign) > 2147483647 || (res * sign) < -2147483648)
			error_exit(stack, NULL);
	}
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] != '\0')
		error_exit(stack, NULL);
	return (res * sign);
}

int	check_double(t_stack *stack, int n)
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

void	parse_args(int ac, char **av, t_stack **stack_a)
{
	int		i;
	int		j;
	char	**tmp;
	long	val;

	i = 0;
	while (++i < ac)
	{
		tmp = ft_split(av[i]);
		if (!tmp || !tmp[0])
		{
			if (tmp)
				free(tmp);
			error_exit(stack_a, NULL);
		}
		j = -1;
		while (tmp[++j])
		{
			val = ft_atoi_ps(tmp[j], stack_a);
			if (check_double(*stack_a, (int)val))
				(free_tab(tmp), error_exit(stack_a, NULL));
			ft_lstadd_back_ps(stack_a, ft_lstnew_ps((int)val));
		}
		free_tab(tmp);
	}
}
