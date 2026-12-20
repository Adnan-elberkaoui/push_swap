/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:26 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:27 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

typedef struct s_bench
{
	int				sa;
	int				sb;
	int				ss;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				pa;
	int				pb;
	int				total;
}					t_bench;

void				sa(t_stack **a, t_bench *bench);
void				sb(t_stack **b, t_bench *bench);
void				ss(t_stack **a, t_stack **b, t_bench *bench);
void				pa(t_stack **a, t_stack **b, t_bench *bench);
void				pb(t_stack **a, t_stack **b, t_bench *bench);
void				ra(t_stack **a, t_bench *bench);
void				rb(t_stack **b, t_bench *bench);
void				rr(t_stack **a, t_stack **b, t_bench *bench);
void				rra(t_stack **a, t_bench *bench);
void				rrb(t_stack **b, t_bench *bench);
void				rrr(t_stack **a, t_stack **b, t_bench *bench);

t_stack				*ft_lstnew(int content);
void				ft_lstadd_back(t_stack **lst, t_stack *new);
int					ft_lstsize(t_stack *lst);
t_stack				*ft_lstlast(t_stack *lst);
void				ft_lstclear(t_stack **lst);

void				init_data(t_data *data);
int					parsing(int ac, char **av, t_data *data);
int					get_strategy(char *arg);
int					parse_flags(int ac, char **av, t_data *data);
char				**ft_split(char const *s, char c);
int					is_valid_number(char **str);
int					create_stack(char **s, t_stack **a);
int					checkdup(t_stack *a);

void				rank(t_stack *a);
int					is_sorted(t_stack *lst);
int					get_p_r(t_stack *a);
void				push_min(t_stack **a, t_stack **b, t_bench *bench);
void				small_sorted(t_data *data, t_bench *bench);

void				run_algo(t_data *data, t_bench *bench);
void				adaptive(t_data *data, t_bench *bench, double des);
void				simple_sort(t_data *data, t_bench *bench);
void				medium_sort(t_data *stack, t_bench *bench);
void				complex_sort(t_data *stack, t_bench *bench);

void				init_bench(t_bench *bench);
double				ft_disorder(t_stack *lst);
void				ft_putstr_fd(char *s, int fd);
void				ft_putnbr_fd(int n, int fd);
void				print_bench(t_data *data, t_bench *bench, double des);

#endif
