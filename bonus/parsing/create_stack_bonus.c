/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:47 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:48 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing_bonus.h"

t_stack_bonus	*ft_lstlast(t_stack_bonus *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

static t_stack_bonus	*ft_lstnew(int content)
{
	t_stack_bonus	*nnode;

	nnode = malloc(sizeof(t_stack_bonus));
	if (!nnode)
		return (NULL);
	nnode->value = content;
	nnode->next = NULL;
	return (nnode);
}

static void	ft_lstadd_back(t_stack_bonus **lst, t_stack_bonus *new)
{
	t_stack_bonus	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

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

int	create_stack(char **s, t_stack_bonus **a)
{
	int				i;
	long			r;
	t_stack_bonus	*n;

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
