/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:42 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/13 22:50:16 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	swap(t_stack_bonus **list)
{
	t_stack_bonus	*top;

	if (!list || !*list || !(*list)->next)
		return ;
	top = *list;
	*list = (*list)->next;
	top->next = (*list)->next;
	(*list)->next = top;
}

void	sa(t_stack_bonus **a)
{
	swap(a);
}

void	sb(t_stack_bonus **b)
{
	swap(b);
}

void	ss(t_stack_bonus **a, t_stack_bonus **b)
{
	swap(a);
	swap(b);
}
