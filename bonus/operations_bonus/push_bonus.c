/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:02:36 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:42:31 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include <stdio.h>

void	pa(t_stack_bonus **a, t_stack_bonus **b)
{
	t_stack_bonus	*tmp;
	t_stack_bonus	*tmp2;

	if (!b || !*b || !a)
		return ;
	tmp = *a;
	tmp2 = (*b)->next;
	*a = *b;
	(*b)->next = tmp;
	*b = tmp2;
}

void	pb(t_stack_bonus **a, t_stack_bonus **b)
{
	t_stack_bonus	*tmp;
	t_stack_bonus	*tmp2;

	if (!a || !*a || !b)
		return ;
	tmp = *b;
	tmp2 = (*a)->next;
	*b = *a;
	(*a)->next = tmp;
	*a = tmp2;
}
