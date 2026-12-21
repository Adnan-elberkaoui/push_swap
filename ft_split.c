/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moyazad <moyazad@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:22:37 by moyazad           #+#    #+#             */
/*   Updated: 2026/12/21 16:22:39 by moyazad          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_word(char const *str, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		while (str[i] && str[i] == c)
			i++;
		if (str[i] && str[i] != c)
			count++;
		while (str[i] && str[i] != c)
			i++;
	}
	return (count);
}

static char	**ft_free(char **f, int k)
{
	int	i;

	i = 0;
	while (i < k)
	{
		free(f[i]);
		i++;
	}
	free(f);
	return (NULL);
}

static int	len_word(char const *str, int i, char c)
{
	int	j;

	j = 0;
	while (str[i] && str[i] == c)
		i++;
	while (str[i] && str[i] != c)
	{
		j++;
		i++;
	}
	return (j + 1);
}

static char	*fill_word(char const *str, char c)
{
	char	*word;
	int		j;
	int		i;

	i = 0;
	word = malloc(len_word(str, i, c));
	if (!word)
		return (NULL);
	while (str[i] && str[i] == c)
		i++;
	j = 0;
	while (str[i] && str[i] != c)
	{
		word[j] = str[i];
		j++;
		i++;
	}
	word[j] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		k;

	if (!s)
		return (NULL);
	res = malloc((count_word(s, c) + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	k = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (!*s)
			break ;
		res[k] = fill_word(s, c);
		if (!res[k])
			return (ft_free(res, k));
		k++;
		while (*s && *s != c)
			s++;
	}
	res[k] = NULL;
	return (res);
}

// int main()
// {
// 	char str[] = "hello   yazad   simo";
// 	char **res = ft_split(str, ' ');
// 	int i = 0;
// 	while(res[i])
// 	{
// 		printf("%s\n", res[i]);
// 		i++;
// 	}
// 	i = 0;
// 	while (res[i])
// 	{
// 		free(res[i]);
// 		i++;
// 	}
// 	free(res);
// }