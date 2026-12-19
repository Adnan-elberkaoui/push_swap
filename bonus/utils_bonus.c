#include "checker_bonus.h"


int	ft_strncmp(const char *s1, const char *s2, size_t n)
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

int     read_instructions(int fd , t_stack_bonus **a , t_stack_bonus **b)
{
    char *line;

    line = get_next_line(fd);
    while(line)
    {
        if (!(composed_operations(line , a , b)))
        {
            free(line);
            return (0);
        }
        free(line);
        line = get_next_line(fd);
    }
    return 1;
}

int    swap_op(char *line , t_stack_bonus **a , t_stack_bonus **b)
{
    if(ft_strncmp(line , "sa\n" , 3) == 0)
    {
        sa(a);
        return (1);
    }
    else if (ft_strncmp(line , "sb\n" ,3) == 0)
    {
        sb(b);
        return (1);
    }
    else if (ft_strncmp(line , "ss\n" ,3) == 0)
    {
        ss(a , b);
        return (1);
    }
    return (0);
}

int    push_op(char *line , t_stack_bonus **a , t_stack_bonus **b)
{
    if (ft_strncmp(line , "pa\n" ,3) == 0)
    {
        pa(a , b);
        return (1);
    }
    else if (ft_strncmp(line , "pb\n" ,3) == 0)
    {
        pb(a , b);
        return (1);
    }
    return (0);
}

int    rotate_op(char *line , t_stack_bonus **a , t_stack_bonus **b)
{
    if (ft_strncmp(line , "ra\n" ,3) == 0)
    {
        ra(a);
        return (1);
    }
    else if (ft_strncmp(line , "rb\n" ,3) == 0)
    {
        rb(b);
        return (1);
    }
    else if (ft_strncmp(line , "rr\n" ,3) == 0)
    {
        rr(a , b);
        return (1);
    }
    return (0);
}

int    reverse_rotate_op(char *line , t_stack_bonus **a , t_stack_bonus **b)
{
    if (ft_strncmp(line , "rra\n" , 4) == 0)
    {
        rra(a);
        return (1);
    }        
    else if (ft_strncmp(line , "rrb\n" , 4) == 0)
    {
        rrb(b);
        return (1);
    }
    else if (ft_strncmp(line , "rrr\n" , 4) == 0)
    {
        rrr(a , b);
        return (1);
    }
    return (0);
}

int composed_operations(char *line, t_stack_bonus **a, t_stack_bonus **b)
{
    if (swap_op(line , a , b))
        return (1);
    else if (push_op(line , a , b))
        return (1);
    else if (rotate_op(line , a , b))
        return (1);
    else if (reverse_rotate_op(line , a , b))
        return (1);
    return (0);
}

int is_sorted_bonus(t_stack_bonus *lst)
{
	while (lst && lst->next)
	{
		if(lst->value > lst->next->value)
			return (0);
		lst = lst->next;
	}
	return (1);
}