/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alghoritme_selection.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:16 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 17:48:56 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_value(t_stack **a)
{
	t_stack	*tmp;
	int		min;
	int		index;
	int		min_index;

	index = 0;
	tmp = *a;
	min = (*a)->value;
	while (tmp)
	{
		if (tmp->value <= min)
		{
			min = tmp->value;
			min_index = index;
		}
		index++;
		tmp = tmp->next;
	}
	return (min_index);
}

static void	bring_to_top(t_stack **a, t_bench *bench)
{
	int	index;
	int	size;

	size = ft_lstsize(*a);
	index = find_min_value(a);
	if (size - index < index)
	{
		while ((size - index) > 0)
		{
			rra(a, bench);
			size--;
		}
	}
	else
	{
		while (index > 0)
		{
			ra(a, bench);
			index--;
		}
	}
}

static void	selection_step(t_stack **a, t_stack **b, t_bench *bench)
{
	bring_to_top(a, bench);
	pb(a, b, bench);
}

static void	selection_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	while ((*a)->next)
		selection_step(a, b, bench);
	while ((*b))
		pa(a, b, bench);
}

void	simple_sort(t_data *data, t_bench *bench)
{
	if (!data->a || data->b || (is_sorted(data->a)))
		return ;
	selection_sort(&data->a, &data->b, bench);
}
