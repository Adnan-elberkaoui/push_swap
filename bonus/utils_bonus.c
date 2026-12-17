#include "../get_next_line/get_next_line.h"
#include "checker_bonus.h"

int     read_instructions(int fd , t_instruction **head)
{
    char *line;
    t_instruction *node;

    line = get_next_line(fd);
    while(line)
    {
        if(!is_valid_instruction(line))
        {
            free(line);
            return 0;
        }
        // node = ft_lstnew_bonus(line);
        // if(!node)
        //     return (free(line) , 0);
        // ft_lstadd_back_bonus(head , node);
        free(line);
        line = get_next_line(fd);
    }
    return 1;
}

int    is_valid_instruction(char *line)
{
    if(ft_strncmp(line , "sa\n" , 3) == 0)
        return (1);
    else if (ft_strncmp(line , "sb\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "ss\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "pa\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "pb\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "ra\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "rb\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "rr\n" ,3) == 0)
        return (1);
    else if (ft_strncmp(line , "rra\n" , 4) == 0)
        return (1);        
    else if (ft_strncmp(line , "rrb\n" , 4) == 0)
        return (1);
    else if (ft_strncmp(line , "rrr\n" , 4) == 0)
        return (1);
    return (0);
}

t_instruction *ft_lstnew_bonus(char *line)
{
    t_instruction *node;

    node = malloc(sizeof(t_instruction));
    if(!node)
        return NULL;
    node->content = line;
    node->next = NULL;
    return node;
}

t_instruction	*ft_lstlast_bonus(t_instruction *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

void	ft_lstadd_back_bonus(t_instruction **lst, t_instruction *new)
{
	t_instruction	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast_bonus(*lst);
	last->next = new;
}

void	ft_lstclear_bonus(t_instruction **lst)
{
	t_instruction	*node;
	t_instruction	*next;

	if (!lst)
		return ;
	node = *lst;
	while (node)
	{
		next = node->next;
		free(node->content);
		free(node);
		node = next;
	}
	*lst = NULL;
}