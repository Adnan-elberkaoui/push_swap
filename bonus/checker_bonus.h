#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

#include <stdio.h>
#include <string.h>

int     read_instructions(int fd , t_instruction **head);
int    is_valid_instruction(char *line);
t_instruction *ft_lstnew_bonus(char *line);
t_instruction	*ft_lstlast_bonus(t_instruction *lst);
void	ft_lstadd_back_bonus(t_instruction **lst, t_instruction *new);

typedef struct s_instruction
{
	char					*content;
	struct s_instruction	*next;

}					t_instruction;

#endif