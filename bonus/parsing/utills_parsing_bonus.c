/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utills_parsing_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:38 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:51:10 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing_bonus.h"

void	ft_lstclear(t_stack_bonus **lst)
{
	t_stack_bonus	*tmp;

	if (!lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}

int	checkdup(t_stack_bonus *a)
{
	t_stack_bonus	*tmp;

	while (a)
	{
		tmp = a->next;
		while (tmp)
		{
			if (tmp->value == a->value)
				return (0);
			tmp = tmp->next;
		}
		a = a->next;
	}
	return (1);
}

static int	checksign(char *str)
{
	int	i;
	int	sign;

	if (!str)
		return (0);
	i = 0;
	sign = 0;
	while (str[i])
	{
		if (str[i] == '-' || str[i] == '+')
			sign++;
		if (sign > 1)
			return (0);
		i++;
	}
	return (1);
}

static int	checkalpha(char *str)
{
	int	i;

	i = 0;
	if (!checksign(str))
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	is_valid_number(char **str)
{
	int	i;

	if (!str || !*str)
		return (0);
	i = 0;
	while (str[i])
	{
		if (!checkalpha(str[i]))
			return (0);
		i++;
	}
	return (1);
}
