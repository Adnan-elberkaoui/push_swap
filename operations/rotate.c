/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:38 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:52:08 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!stack || !*stack || !((*stack)->next))
		return ;
	last = ft_lstlast(*stack);
	tmp = *stack;
	*stack = (*stack)->next;
	last->next = tmp;
	tmp->next = NULL;
}

void	ra(t_stack **a, t_bench *bench)
{
	rotate(a);
	bench->ra++;
	bench->total++;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_bench *bench)
{
	rotate(b);
	bench->rb++;
	bench->total++;
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	bench->rr++;
	bench->total++;
	write(1, "rr\n", 3);
}
