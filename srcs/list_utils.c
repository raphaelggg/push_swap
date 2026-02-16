/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 14:16:34 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/16 20:16:39 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*Creer un nouveau noeud*/
t_stack *ft_lstnew_ps(int value)
{
	t_stack *new;

	new = malloc(sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->index = -1;
	new->next = NULL;
	new->prev = NULL;
	return (new);
}
/*Trouver le dernier element*/
t_stack *ft_lstlast_ps(t_stack *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next)
		stack = stack->next;
	return (stack);
}
/*Ajouter a la fin*/
void ft_lstadd_back_ps(t_stack **stack, t_stack *new_node)
{
	t_stack *last;
	
	if (!*stack || !new_node)
		return ;
	if (!*stack)
	{
		*stack = new_node;
		return ;
	}
	last = ft_lstlast_ps(*stack);
	last->next = new_node;
	new_node->prev = last;
}