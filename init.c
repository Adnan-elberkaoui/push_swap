/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:33:22 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/19 22:22:23 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_data(t_data *data)
{
	if (!data)
		return ;
	data->a = NULL;
	data->b = NULL;
	data->options.bench = 0;
	data->options.start = 1;
	data->options.strategy = 0;
	data->options.strategy_seen = 0;
}

void	init_bench(t_bench *bench)
{
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->total = 0;
}

void	rank(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp2;
	int		r;

	tmp = a;
	while (tmp)
	{
		r = 0;
		tmp2 = a;
		while (tmp2)
		{
			if (tmp->value > tmp2->value)
				r++;
			tmp2 = tmp2->next;
		}
		tmp->rank = r;
		tmp = tmp->next;
	}
}
void run_algo(t_data *data, t_bench *bench)
{
	int		size;
	double	des;
	//t_data data;

	size = ft_lstsize(data->a);
	des = ft_disorder(data->a);
	if (size <= 5)
		small_sorted(data, bench);
	else if (data->options.strategy == 0)
			adaptive(data, bench, des);
	else if (data->options.strategy == 1)
			simple_sort(data, bench);
	else if (data->options.strategy == 2)
			medium_sort(data, bench);
	else if (data->options.strategy == 3)
			complex_sort(data, bench);
	print_bench(data, bench, des);
}