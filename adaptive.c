/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:22 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 17:50:20 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_data *data, t_bench *bench, double des)
{
	int		size;
	if (!data->a || data->b || is_sorted(data->a))
		return ;
	size = ft_lstsize(data->a);
	if (size <= 5)
		small_sorted(data, bench);
	if (des < 0.2)
		simple_sort(data, bench);
	if (des >= 0.2 && des < 0.5)
		medium_sort(data, bench);
	if (des >= 0.5)
		complex_sort(data, bench);
}
