/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:43:54 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:49:44 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *lst)
{
	while (lst && lst->next)
	{
		if (lst->value > lst->next->value)
			return (0);
		lst = lst->next;
	}
	return (1);
}

int	get_p_r(t_stack *a)
{
	t_stack	*tmp;
	int		i;
	int		r;

	i = 0;
	tmp = a;
	r = tmp->rank;
	while (tmp)
	{
		if (r < tmp->rank)
			r = tmp->rank;
		tmp = tmp->next;
	}
	while (a)
	{
		if (r == a->rank)
			return (i);
		i++;
		a = a->next;
	}
	return (i);
}

static int	get_p_min(t_stack *a)
{
	t_stack	*tmp;
	int		i;
	int		r;

	i = 0;
	tmp = a;
	r = tmp->rank;
	while (tmp)
	{
		if (r > tmp->rank)
			r = tmp->rank;
		tmp = tmp->next;
	}
	while (a)
	{
		if (r == a->rank)
			return (i);
		i++;
		a = a->next;
	}
	return (i);
}

void	push_min(t_stack **a, t_stack **b, t_bench *bench)
{
	int	pos;
	int	size;
	int	i;

	size = ft_lstsize(*a);
	if (size == 4)
		i = 1;
	else
		i = 0;
	while (i < 2)
	{
		pos = get_p_min(*a);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				ra(a, bench);
		}
		else
			while (pos++ < size)
				rra(a, bench);
		pb(a, b, bench);
		size--;
		i++;
	}
}
