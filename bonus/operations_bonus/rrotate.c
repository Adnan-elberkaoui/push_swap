/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:40 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/15 13:06:24 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include <stdio.h>

static void	rrotate(t_stack_bonus **stack)
{
	t_stack_bonus	*tmp;
	t_stack_bonus	*last;
	t_stack_bonus	*head;

	if (!stack || !*stack || !((*stack)->next))
		return ;
	last = ft_lstlast(*stack);
	tmp = *stack;
	head = *stack;
	while (tmp->next->next)
		tmp = tmp->next;
	tmp->next = NULL;
	*stack = last;
	last->next = head;
}

void	rra(t_stack_bonus **a)
{
	rrotate(a);
}

void	rrb(t_stack_bonus **b)
{
	rrotate(b);
}

void	rrr(t_stack_bonus **a, t_stack_bonus **b)
{
	rrotate(a);
	rrotate(b);
}
