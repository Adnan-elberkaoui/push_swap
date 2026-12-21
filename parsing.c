/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:22:18 by moyazad           #+#    #+#             */
/*   Updated: 2026/12/21 16:22:20 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_free(char **res)
{
	int	i;

	if (!res)
		return ;
	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++;
	}
	free(res);
}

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

int	get_strategy(char *arg)
{
	if (!arg)
		return (-2);
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (1);
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		return (2);
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		return (3);
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (0);
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		return (9);
	else
		return (-1);
}

static int	parse_argument(char **s, t_data *data)
{
	int	pos;

	if (!s || !*s)
		return (0);
	pos = parse_flags(s, data);
	if (pos < 0)
		return (0);
	if (!s[pos])
		return (1);
	return (is_valid_number(s + pos) && create_stack(s + pos, &data->a));
}

int	parsing(int ac, char **av, t_data *data)
{
	int		i;
	char	**s;

	i = 1;
	while (i < ac)
	{
		s = ft_split(av[i], ' ');
		if (!parse_argument(s, data))
		{
			ft_free(s);
			ft_lstclear(&data->a);
			return (0);
		}
		ft_free(s);
		i++;
	}
	if (data->a && checkdup(data->a))
		return (1);
	ft_lstclear(&data->a);
	return (0);
}
