/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:17:53 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/18 20:33:21 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;
	// t_stack	*tmp;
	t_bench bench;

	if (ac < 2)
		return (0);
	init_data(&data);
	init_bench(&bench);
	if (!parsing(ac, av, &data))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	run_algo(&data, &bench);
	// tmp = data.a;
	// while (tmp)
	// {
	// 	printf("%d\n", tmp->value);
	// 	tmp = tmp->next;
	// }
	ft_lstclear(&data.a);
	return (0);
}