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

#include "push_swap.h"
#include <stdio.h>

void	rrotate(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*last;
	t_stack	*head;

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

void	rra(t_stack **a)
{
	rrotate(a);
	printf("rra\n");
}

void	rrb(t_stack **b)
{
	rrotate(b);
	printf("rrb\n");
}

void	rrr(t_stack **a, t_stack **b)
{
	rrotate(a);
	rrotate(b);
}
