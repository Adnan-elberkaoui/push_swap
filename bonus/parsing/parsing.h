#ifndef PARSING_H
# define PARSING_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include "../checker_bonus.h"
#include <stddef.h>

int		parsing_bonus(int ac, char **av, t_data_bonus *data);
void	ft_lstclear(t_stack_bonus **lst);
int		checkdup(t_stack_bonus *a);
int		checkalpha(char *str);
int		is_valid_number(char **str);
char	**ft_split(char const *s, char c);
int	    create_stack(char **s, t_stack_bonus **a);

#endif