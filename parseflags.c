/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseflags.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:35:06 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:43:25 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(t_options *options, int c)
{
	if (!options)
		return (0);
	if (c == 9)
	{
		if (options->bench == 1)
			return (0);
		options->bench = 1;
	}
	else if (c >= 0 && c <= 3)
	{
		if (options->strategy_seen == 1)
			return (0);
		options->strategy = c;
		options->strategy_seen = 1;
	}
	else
		return (0);
	return (1);
}

int	parse_flags(int ac, char **av, t_data *data)
{
	int	i;
	int	c;

	if (!av || !data)
		return (0);
	i = data->options.start;
	while (i < ac)
	{
		if (!av[i])
			return (0);
		if (av[i][0] != '-' || av[i][1] != '-')
			break ;
		c = get_strategy(av[i]);
		if (!set_flag(&data->options, c))
			return (0);
		i++;
	}
	data->options.start = i;
	return (1);
}
