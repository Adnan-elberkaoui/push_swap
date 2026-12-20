/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sorted.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:43:56 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:43:57 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sorted_two(t_stack **a, t_bench *bench)
{
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
}

static void	sorted_three(t_stack **a, t_bench *bench)
{
	int	pos;

	pos = get_p_r(*a);
	if (pos == 1)
		rra(a, bench);
	if (pos == 0)
		ra(a, bench);
	sorted_two(a, bench);
}

static void	sorted_four_five(t_data *data, t_bench *bench)
{
	int	size;

	size = ft_lstsize(data->a);
	push_min(&data->a, &data->b, bench);
	sorted_three(&data->a, bench);
	if (size == 4)
		pa(&data->a, &data->b, bench);
	else
	{
		pa(&data->a, &data->b, bench);
		pa(&data->a, &data->b, bench);
	}
}

void	small_sorted(t_data *data, t_bench *bench)
{
	int	size;

	if (is_sorted(data->a))
		return ;
	rank(data->a);
	size = ft_lstsize(data->a);
	if (size == 1)
		return ;
	else if (size == 2)
		sorted_two(&data->a, bench);
	else if (size == 3)
		sorted_three(&data->a, bench);
	else if (size == 4 || size == 5)
		sorted_four_five(data, bench);
}
