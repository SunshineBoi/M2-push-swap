/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 19:04:25 by kong              #+#    #+#             */
/*   Updated: 2026/01/23 19:04:25 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr_fd(char *str, int fd)
{
	while (*str)
		write(fd, str++, 1);
}

int	ft_iswhitespace(const char ch)
{
	return (ch == ' ' || ch == '\n' || ch == '\t'
		|| ch == '\f' || ch == '\v' || ch == '\r');
}

size_t	ft_strlen(const char *str)
{
	size_t	count;

	if (!str)
		return (0);
	count = 0;
	while (str[count])
		count++;
	return (count);
}

int ft_count_word(const char *str)
{
	int	counts = 0;

	while (*str)
	{
		while (*str && ft_iswhitespace(*str))
			str++;
		if (*str)
		{
			while (*str && !ft_iswhitespace(*str))
				str++;
			counts++;
		}
	}
	return (counts);
}

int ft_count_list(char **str)
{
	int	counts = 0;

	while (str[counts])
		counts++;
	return (counts);
}
