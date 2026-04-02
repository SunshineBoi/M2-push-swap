/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 16:29:00 by kong              #+#    #+#             */
/*   Updated: 2026/01/28 23:27:06 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	res;

	while (ft_iswhitespace(*nptr))
		nptr++;
	sign = 1;
	if (*nptr == '+' || *nptr == '-')
	{
		if (*nptr == '-')
			sign = -sign;
		nptr++;
	}
	res = 0;
	while (*nptr >= '0' && *nptr <= '9')
	{
		res = (res * 10) + (*nptr - '0');
		nptr++;
	}
	return (sign * res);
}

char *ft_strndup(char *str, int strlen)
{
	char	*new;
	int		i = 0;

	new = malloc((strlen + 1) * sizeof(char));
	if (!new)
		return (NULL);
	while (i < strlen && str[i])
	{
		new[i] = str[i];
		i++;
	}
	new[i] = '\0';
	return (new);
}

char	**ft_calloc(int size)
{
	char	**lst;
	int		i;

	lst = malloc((size + 1) * sizeof(char *));
	if (!lst)
		return (NULL);
	i = 0;
	while (i <= size)
		lst[i++] = NULL;
	return (lst);
}

static int	_insert_word(char **dest, char *start)
{
	int	spaces;
	int	word_len;

	spaces = 0;
	word_len = 0;
	while (*start && ft_iswhitespace(*start))
	{
		start++;
		spaces++;
	}
	if (*start)
	{
		while (start[word_len] && !ft_iswhitespace(start[word_len]))
			word_len++;
		*dest = ft_strndup(start, word_len);
		if (!*dest)
			return (-1);
	}
	return (spaces + word_len);
}

char	**ft_split(char *str)
{
	char	**res;
	int		res_i;
	int		word_count;
	int		char_skipped;

	word_count = ft_count_word(str);
	res = ft_calloc(word_count);
	if (!res)
		return (NULL);
	res_i = 0;
	while (*str)
	{
		char_skipped = _insert_word(&(res[res_i]), str);
		if (char_skipped == -1)
		{
			free_list(res);
			return (NULL);
		}
		if (res[res_i])
			res_i++;
		str += char_skipped;
	}
	return (res);
}
