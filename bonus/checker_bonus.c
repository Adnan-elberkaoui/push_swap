/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:35 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:36 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"
#include "parsing/parsing.h"

static void	init_data_bonus(t_data_bonus *data)
{
	if (!data)
		return ;
	data->a = NULL;
	data->b = NULL;
}

static int	is_sorted_bonus(t_stack_bonus *lst)
{
	while (lst && lst->next)
	{
		if (lst->value > lst->next->value)
			return (0);
		lst = lst->next;
	}
	return (1);
}

static int	composed_operations(char *line, t_stack_bonus **a,
		t_stack_bonus **b)
{
	if (swap_op(line, a, b))
		return (1);
	else if (push_op(line, a, b))
		return (1);
	else if (rotate_op(line, a, b))
		return (1);
	else if (reverse_rotate_op(line, a, b))
		return (1);
	return (0);
}

static int	read_instructions(int fd, t_stack_bonus **a, t_stack_bonus **b)
{
	char	*line;

	line = get_next_line(fd);
	while (line)
	{
		if (!(composed_operations(line, a, b)))
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(fd);
	}
	return (1);
}

int	main(int ac, char **av)
{
	t_data_bonus	data;
	int				valid;

	if (ac < 2)
		return (0);
	init_data_bonus(&data);
	if (!parsing_bonus(ac, av, &data))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	valid = read_instructions(0, &data.a, &data.b);
	if (!valid)
	{
		ft_lstclear(&data.a);
		ft_lstclear(&data.b);
		write(2, "Error\n", 6);
		return (1);
	}
	if (is_sorted_bonus(data.a) && !data.b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_lstclear(&data.a);
	ft_lstclear(&data.b);
	return (0);
}
