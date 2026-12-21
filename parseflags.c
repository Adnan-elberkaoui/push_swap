/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parseflags.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:22:26 by moyazad           #+#    #+#             */
/*   Updated: 2026/12/21 16:22:29 by moyazad          ###   ########.fr       */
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

int	parse_flags(char **s, t_data *data)
{
	int	i;

	i = 0;
	while (s[i] && s[i][0] == '-' && s[i][1] == '-')
	{
		if (data->a || !set_flag(&data->options, get_strategy(s[i])))
			return (-1);
		i++;
	}
	return (i);
}
