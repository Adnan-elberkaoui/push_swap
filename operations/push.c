/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:36 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/19 01:29:24 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b, t_bench *bench)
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
	bench->pa++;
	bench->total++;
	write(1,"pa\n",3);
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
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
	bench->pb++;
	bench->total++;
	write(1,"pb\n",3);
}
