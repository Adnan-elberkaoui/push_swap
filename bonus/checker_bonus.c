#include "checker_bonus.h"
#include "parsing/parsing.h"

void	init_data_bonus(t_data_bonus *data)
{
	if (!data)
		return;
	data->a = NULL;
	data->b = NULL;
}

int	main(int ac, char **av)
{
	t_data_bonus	data;
    int valid;

	if (ac < 2)
		return (0);
	init_data_bonus(&data);
	if (!parsing_bonus(ac, av, &data))
	{
		write(2, "Error\n", 6);
		return (1);
	}
    valid = read_instructions(0, &data.a , &data.b);
    if(!valid)
    {
        ft_lstclear(&data.a);
        ft_lstclear(&data.b);
		write(2, "Error\n", 6);
        return (1);
    }
    if(is_sorted_bonus(data.a) && !data.b)
        write(1,"OK\n",3);
    else
        write(1,"KO\n",3);
    ft_lstclear(&data.a);
    ft_lstclear(&data.b);
	return (0);
}