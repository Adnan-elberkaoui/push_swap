/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:40 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:52:10 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	rrotate(t_stack **stack)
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

void	rra(t_stack **a, t_bench *bench)
{
	bench->rra++;
	bench->total++;
	rrotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_bench *bench)
{
	bench->rrb++;
	bench->total++;
	rrotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	bench->rrr++;
	bench->total++;
	rrotate(a);
	rrotate(b);
	write(1, "rrr\n", 4);
}
