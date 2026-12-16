#include "../get_next_line/get_next_line.h"
#include "checker_bonus.h"

int    read_instructions(int fd)
{
    char *line;
    line = get_next_line(fd);
    while(line)
    {
        if(!is_valid_instruction(line))
        {
            free(line);
            return 0;
        }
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