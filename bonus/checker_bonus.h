/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:33 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:34 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "get_next_line_bonus.h"
# include <stdio.h>
# include <string.h>
# include <unistd.h>

typedef struct s_stack_bonus
{
	int						value;
	struct s_stack_bonus	*next;
}							t_stack_bonus;

typedef struct s_data_bonus
{
	t_stack_bonus			*a;
	t_stack_bonus			*b;
}							t_data_bonus;

void						sa(t_stack_bonus **a);
void						sb(t_stack_bonus **b);
void						ss(t_stack_bonus **a, t_stack_bonus **b);

void						pa(t_stack_bonus **a, t_stack_bonus **b);
void						pb(t_stack_bonus **a, t_stack_bonus **b);

void						ra(t_stack_bonus **a);
void						rb(t_stack_bonus **b);
void						rr(t_stack_bonus **a, t_stack_bonus **b);

void						rra(t_stack_bonus **a);
void						rrb(t_stack_bonus **b);
void						rrr(t_stack_bonus **a, t_stack_bonus **b);

int							swap_op(char *line, t_stack_bonus **a,
								t_stack_bonus **b);
int							push_op(char *line, t_stack_bonus **a,
								t_stack_bonus **b);

int							rotate_op(char *line, t_stack_bonus **a,
								t_stack_bonus **b);
int							reverse_rotate_op(char *line, t_stack_bonus **a,
								t_stack_bonus **b);

int							parsing_bonus(int ac, char **av,
								t_data_bonus *data);
t_stack_bonus				*ft_lstlast(t_stack_bonus *lst);

#endif
