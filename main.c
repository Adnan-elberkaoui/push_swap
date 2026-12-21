/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:23:49 by moyazad           #+#    #+#             */
/*   Updated: 2026/12/21 16:23:51 by moyazad          ###   ########.fr       */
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
