/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alghotime_chank_sort.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:58:52 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 17:48:59 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static long	get_chunk(t_stack *a)
{
	long	chunk;
	int		size;

	size = ft_lstsize(a);
	chunk = 0;
	while ((chunk + 1) * (chunk + 1) <= size)
		chunk++;
	return (chunk);
}

static int	get_max_pos(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	int		i;
	int		r;

	if (!a)
		return (-1);
	tmp = a;
	r = tmp->rank;
	while (tmp)
	{
		if (r < tmp->rank)
			r = tmp->rank;
		tmp = tmp->next;
	}
	tmp2 = a;
	i = 0;
	while (tmp2)
	{
		if (r == tmp2->rank)
			return (i);
		i++;
		tmp2 = tmp2->next;
	}
	return (i);
}

static void	chunck_b(t_stack **a, t_stack **b, t_bench *bench)
{
	int		limit;
	long	chunck;
	t_stack	*tmp;

	chunck = get_chunk(*a);
	limit = chunck;
	while (*a)
	{
		tmp = *a;
		if (tmp->rank < limit)
			pb(a, b, bench);
		else
			ra(a, bench);
		if (limit == ft_lstsize(*b))
			limit += chunck;
	}
}

static void	sort_to_a(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;
	int	pos;

	size = ft_lstsize(*b);
	while (*b)
	{
		pos = get_max_pos(*b);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				rb(b, bench);
		}
		else if (pos < size)
		{
			while (pos++ < size)
				rrb(b, bench);
		}
		pa(a, b, bench);
		size--;
	}
}

void	medium_sort(t_data *stack, t_bench *bench)
{
	if (!stack->a || stack->b || (is_sorted(stack->a)))
		return ;
	rank(stack->a);
	chunck_b(&stack->a, &stack->b, bench);
	sort_to_a(&stack->a, &stack->b, bench);
}
