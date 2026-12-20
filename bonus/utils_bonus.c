/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:30 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:31 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i < n)
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	return (0);
}

int	swap_op(char *line, t_stack_bonus **a, t_stack_bonus **b)
{
	if (ft_strncmp(line, "sa\n", 3) == 0)
	{
		sa(a);
		return (1);
	}
	else if (ft_strncmp(line, "sb\n", 3) == 0)
	{
		sb(b);
		return (1);
	}
	else if (ft_strncmp(line, "ss\n", 3) == 0)
	{
		ss(a, b);
		return (1);
	}
	return (0);
}

int	push_op(char *line, t_stack_bonus **a, t_stack_bonus **b)
{
	if (ft_strncmp(line, "pa\n", 3) == 0)
	{
		pa(a, b);
		return (1);
	}
	else if (ft_strncmp(line, "pb\n", 3) == 0)
	{
		pb(a, b);
		return (1);
	}
	return (0);
}

int	rotate_op(char *line, t_stack_bonus **a, t_stack_bonus **b)
{
	if (ft_strncmp(line, "ra\n", 3) == 0)
	{
		ra(a);
		return (1);
	}
	else if (ft_strncmp(line, "rb\n", 3) == 0)
	{
		rb(b);
		return (1);
	}
	else if (ft_strncmp(line, "rr\n", 3) == 0)
	{
		rr(a, b);
		return (1);
	}
	return (0);
}

int	reverse_rotate_op(char *line, t_stack_bonus **a, t_stack_bonus **b)
{
	if (ft_strncmp(line, "rra\n", 4) == 0)
	{
		rra(a);
		return (1);
	}
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
	{
		rrb(b);
		return (1);
	}
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
	{
		rrr(a, b);
		return (1);
	}
	return (0);
}
