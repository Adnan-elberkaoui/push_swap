/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alghoritme_radix_sort.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:20 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 17:48:53 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_a(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
		pa(a, b, bench);
}

static int	get_max_byte(t_stack *a)
{
	int	max_rank;
	int	i;

	i = 0;
	max_rank = a->rank;
	while (a)
	{
		if (max_rank < a->rank)
			max_rank = a->rank;
		a = a->next;
	}
	while (max_rank)
	{
		if (max_rank > 0)
			i++;
		max_rank = max_rank >> 1;
	}
	return (i);
}

static void	radix(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack	*tmp;
	int		i;
	int		size;
	int		max_byte;

	max_byte = get_max_byte(*a);
	i = 0;
	while (i < max_byte)
	{
		size = ft_lstsize(*a);
		while (size > 0)
		{
			tmp = *a;
			if ((tmp->rank >> i & 1) == 0)
				pb(a, b, bench);
			else
				ra(a, bench);
			size--;
		}
		push_a(a, b, bench);
		i++;
	}
}

void	complex_sort(t_data *stack, t_bench *bench)
{
	if (!stack->a || stack->b || (is_sorted(stack->a)))
		return ;	
	rank(stack->a);
	radix(&stack->a, &stack->b, bench);
}
