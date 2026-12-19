/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:33:22 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/15 12:31:51 by aelberka         ###   ########.fr       */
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

int is_sorted(t_stack *lst)
{
	while (lst && lst->next)
	{
		if(lst->value > lst->next->value)
			return (0);
		lst = lst->next;
	}
	return (1);
}