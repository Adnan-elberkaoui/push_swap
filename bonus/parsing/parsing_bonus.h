/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aelberka <aelberka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 12:44:40 by aelberka          #+#    #+#             */
/*   Updated: 2026/12/20 12:44:41 by aelberka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_BONUS_H
# define PARSING_BONUS_H

# include "../checker_bonus.h"
# include <limits.h>
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

void	ft_lstclear(t_stack_bonus **lst);
int		checkdup(t_stack_bonus *a);
int		is_valid_number(char **str);
char	**ft_split(char const *s, char c);
int		create_stack(char **s, t_stack_bonus **a);

#endif
