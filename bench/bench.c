/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:25:28 by moyazad           #+#    #+#             */
/*   Updated: 2026/12/21 16:25:30 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_strategy(t_data *data, double des)
{
	if (data->options.strategy == 0)
	{
		if (des < 0.2)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n^2)\n", 2);
		else if (des < 0.5)
			ft_putstr_fd("[bench] strategy: Adaptive / O(n√n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy: Adaptive / O(n log n)\n", 2);
	}
	else if (data->options.strategy == 1)
		ft_putstr_fd("[bench] strategy: Simple / O(n^2)\n", 2);
	else if (data->options.strategy == 2)
		ft_putstr_fd("[bench] strategy: Medium / O(n√n)\n", 2);
	else if (data->options.strategy == 3)
		ft_putstr_fd("[bench] strategy: Complex / O(n log n)\n", 2);
}

static void	print_op(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(count, 2);
}

static void	print_operations(t_bench *bench)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(bench->total, 2);
	ft_putstr_fd("\n[bench]", 2);
	print_op(" sa: ", bench->sa);
	print_op("  sb: ", bench->sb);
	print_op("  ss: ", bench->ss);
	print_op("  pa: ", bench->pa);
	print_op("  pb: ", bench->pb);
	ft_putstr_fd("\n[bench]", 2);
	print_op(" ra: ", bench->ra);
	print_op("  rb: ", bench->rb);
	print_op("  rr: ", bench->rr);
	print_op("  rra: ", bench->rra);
	print_op("  rrb: ", bench->rrb);
	print_op("  rrr: ", bench->rrr);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_data *data, t_bench *bench, double des)
{
	int	d;

	if (!data->options.bench)
		return ;
	d = (int)(des * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(d / 100, 2);
	write(2, ".", 1);
	if (d % 100 < 10)
		write(2, "0", 1);
	ft_putnbr_fd(d % 100, 2);
	ft_putstr_fd("%\n", 2);
	print_strategy(data, des);
	print_operations(bench);
}
