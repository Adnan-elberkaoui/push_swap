/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:45:03 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 17:16:09 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_stack *lst)
{
	t_stack	*tmp;
	t_stack	*save;
	int		mistake;
	int		total_pairs;

	if (!lst || !lst->next)
		return ((double)0.0);
	tmp = lst;
	mistake = 0;
	total_pairs = 0;
	while (tmp->next)
	{
		save = tmp->next;
		while (save)
		{
			total_pairs++;
			if (tmp->value > save->value)
				mistake++;
			save = save->next;
		}
		tmp = tmp->next;
	}
	return ((double)mistake / total_pairs);
}

static void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

void	ft_putstr_fd(char *s, int fd)
{
	while (*s)
		write(fd, s++, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
		ft_putnbr_fd(nb / 10, fd);
	ft_putchar_fd((nb % 10) + '0', fd);
}
