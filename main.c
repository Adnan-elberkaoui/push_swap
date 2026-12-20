/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:17:53 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:49:11 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;
	t_bench	bench;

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
	ft_lstclear(&data.a);
	return (0);
}
