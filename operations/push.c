/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:36 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/15 12:28:46 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	pa(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (!b || !*b || !a)
		return ;
	tmp = *a;
	tmp2 = (*b)->next;
	*a = *b;
	(*b)->next = tmp;
	*b = tmp2;
	printf("pa\n");
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*tmp;
	t_stack	*tmp2;

	if (!a || !*a || !b)
		return ;
	tmp = *b;
	tmp2 = (*a)->next;
	*b = *a;
	(*a)->next = tmp;
	*a = tmp2;
	printf("pb\n");
}
