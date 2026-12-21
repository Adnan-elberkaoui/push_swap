/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:38 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:42:33 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include <stdio.h>

static void	rotate(t_stack_bonus **stack)
{
	t_stack_bonus	*tmp;
	t_stack_bonus	*last;

	if (!stack || !*stack || !((*stack)->next))
		return ;
	last = ft_lstlast(*stack);
	tmp = *stack;
	*stack = (*stack)->next;
	last->next = tmp;
	tmp->next = NULL;
}

void	ra(t_stack_bonus **a)
{
	rotate(a);
}

void	rb(t_stack_bonus **b)
{
	rotate(b);
}

void	rr(t_stack_bonus **a, t_stack_bonus **b)
{
	rotate(a);
	rotate(b);
}
