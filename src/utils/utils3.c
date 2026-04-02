/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 13:45:04 by kong              #+#    #+#             */
/*   Updated: 2026/03/26 16:46:12 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_max(int a, int b)
{
	if (a > b)
		return (a);
	return (b);
}

int	ft_min(int a, int b)
{
	if (a <= b)
		return (a);
	return (b);
}

void	parse_into_nbr_arr(int *dest, char **src, int size)
{
	int	pos;

	pos = 0;
	while (pos < size)
	{
		dest[pos] = ft_atoi(src[pos]);
		pos++;
	}
}

int	is_nbr_arr_sorted_asc(int *nbr_arr, int size)
{
	int	pos;

	pos = 1;
	while (pos < size)
	{
		if (nbr_arr[pos] < nbr_arr[pos - 1])
			return (0);
		pos++;
	}
	return (1);
}

int	has_duplicate_sorted(int *nbr_arr, int size)
{
	int	i;

	if (size <= 1)
		return (0);
	i = 1;
	while (i < size)
	{
		if (nbr_arr[i] == nbr_arr[i - 1])
			return (1);
		i++;
	}
	return (0);
}
