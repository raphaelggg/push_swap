/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ragolden <ragolden@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 14:59:34 by ragolden          #+#    #+#             */
/*   Updated: 2026/02/17 18:36:39 by ragolden         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
}					t_stack;

/* UTILS / LIST MANAGEMENT / ERROR MANAGEMENT*/

t_stack				*ft_lstnew_ps(int value);
int					ft_lstsize_ps(t_stack *lst);
void				ft_lstadd_back_ps(t_stack **stack, t_stack *new_node);
t_stack				*ft_lstlast_ps(t_stack *stack);
int					ft_lstsize_ps(t_stack *stack);
void				free_stack(t_stack **stack);
void				error_exit(t_stack **stack_a, t_stack **stack_b);
void				free_tab(char **tab);

/* OPERATIONS*/

void				sa(t_stack *stack_a);
void				sb(t_stack *stack_b);
void				ss(t_stack *stack_a, t_stack *stack_b);

void				pa(t_stack **stack_a, t_stack **stack_b);
void				pb(t_stack **stack_b, t_stack **stack_a);

void				ra(t_stack **stack_a);
void				rb(t_stack **stack_b);
void				rr(t_stack **stack_a, t_stack **stack_b);

void				rra(t_stack **stack_a);
void				rrb(t_stack **stack_b);
void				rrr(t_stack **stack_a, t_stack **stack_b);

/* PARSING*/

long				ft_atoi_ps(const char *str, t_stack **stack);
int					check_double(t_stack *stack, int n);
void				parse_args(int ac, char **av, t_stack **stack_a);
void				sort_stack(t_stack **a, t_stack **b);

/* ALGO */

void				k_distribution_sort(t_stack **a, t_stack **b);
void				reintegration_sort(t_stack **a, t_stack **b);
void				sort_three(t_stack **stack_a);
void				sort_five(t_stack **a, t_stack **b);
int					get_pos_index(t_stack *stack, int target);
void				set_index(t_stack *stack_a);
int					is_sorted(t_stack *stack);

#endif