#include "parsing.h"

static void	ft_free(char **res)
{
	int	i;

	if (!res)
		return;
	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++;
	}
	free(res);
}

int	parsing_bonus(int ac, char **av, t_data_bonus *data)
{
	int		i;
	char	**s;

	i = 1;
	if (i == ac)
		return (0);
	while (i < ac)
	{
		s = ft_split(av[i], ' ');
		if (!s || !is_valid_number(s) || !create_stack(s, &data->a))
		{
			ft_free(s);
			ft_lstclear(&data->a);
			return (0);
		}
		ft_free(s);
		i++;
	}
	if (checkdup(data->a))
		return (1);
	ft_lstclear(&data->a);
	return (0);
}
