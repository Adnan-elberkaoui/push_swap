#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{ 
	int				value;
	int				index;
	int				rank;
	struct s_stack	*next;
}					t_stack;

typedef struct s_options
{
	int				strategy;
	int				bench;
	int				start;
	int				strategy_seen;
}					t_options;

typedef struct s_data
{
	t_stack			*a;
	t_stack			*b;
	t_options		options;
}					t_data;

void				swap(t_stack **list);
void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);
void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);
void				rotate(t_stack **stack);
void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);
void				rrotate(t_stack **stack);
void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

t_stack				*ft_lstnew(int content);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
int					ft_lstsize(t_stack *lst);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstclear(t_stack **lst);
void				init_data(t_data *data);
int					parsing(int ac, char **av, t_data *data);
int					get_strategy(char *arg);
int					ft_strncmp(const char *s1, const char *s2, size_t n);
int					parse_flags(int ac, char **av, t_data *data);
char				**ft_split(char const *s, char c);
int					is_valid_number(char **str);
int					create_stack(char **s, t_stack **a);
int					checkdup(t_stack *a);
void				rank(t_stack *a);
void				medium_sort(t_data *stack);
void    push_a(t_stack **a , t_stack **b);
int    get_max_byte(t_stack *a);
void    radix(t_stack **a , t_stack **b);
void	complex_sort(t_data *stack);
int is_sorted(t_stack *lst);

#endif