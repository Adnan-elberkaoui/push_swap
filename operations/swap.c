/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:42 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:52:14 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	swap(t_stack **list)
{
	t_stack	*top;

	if (!list || !*list || !(*list)->next)
		return ;
	top = *list;
	*list = (*list)->next;
	top->next = (*list)->next;
	(*list)->next = top;
}

void	sa(t_stack **a, t_bench *bench)
{
	swap(a);
	bench->sa++;
	bench->total++;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_bench *bench)
{
	swap(b);
	bench->sb++;
	bench->total++;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	swap(a);
	swap(b);
	bench->ss++;
	bench->total++;
	write(1, "ss\n", 3);
}
