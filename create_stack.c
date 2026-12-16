/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:33:27 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/13 22:50:15 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atoi(char *str)
{
	long	result;
	int		sign;
	int		i;

	if (!str)
		return (2147483648);
	result = 0;
	sign = 1;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || (str[i] == ' '))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = (result * 10) + str[i] - '0';
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			return (2147483648);
		i++;
	}
	return (result * sign);
}

int	create_stack(char **s, t_stack **a)
{
	int		i;
	long	r;
	t_stack	*n;

	if (!s || !a || !*s)
		return (0);
	i = 0;
	while (s[i])
	{
		r = ft_atoi(s[i]);
		if (r == 2147483648)
			return (0);
		n = ft_lstnew(r);
		if (!n)
			return (0);
		ft_lstadd_back(a, n);
		i++;
	}
	return (1);
}
