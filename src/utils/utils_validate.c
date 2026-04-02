/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_validate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 13:35:54 by kong              #+#    #+#             */
/*   Updated: 2026/03/26 16:49:58 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	_is_in_int_range(char *str, long long limit)
{
	long long	nbrll;
	int			digit;

	nbrll = 0;
	if (!str || !*str)
		return (0);
	while (*str)
	{
		if (!(*str >= '0' && *str <= '9'))
			return (0);
		digit = *str - '0';
		if (nbrll > limit / 10 || (nbrll == limit / 10 && digit > limit % 10))
			return (0);
		nbrll = (nbrll * 10) + digit;
		str++;
	}
	return (1);
}

static int _is_valid_int(char *str)
{
	long long	limit;

	if (!str || !*str)
		return (0);
	limit = INT_MAX;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			limit = -(long long)INT_MIN;
		str++;
	}
	if (!*str)
		return (0);
	return (_is_in_int_range(str, limit));
}

int	is_valid_input(char **lst)
{
	int	i;

	i = 0;
	while (lst[i])
	{
		if (!_is_valid_int(lst[i]))
			return (0);
		i++;
	}
	return (1);
}

int	do_validate_and_count_args(char **args)
{
	int		size;
	int		args_id;
	char	**part_lst;

	size = 0;
	args_id = 0;
	while (args[args_id])
	{
		part_lst = ft_split(args[args_id]);
		if (!part_lst)
			error_exit();
		if (part_lst[0] == NULL || !is_valid_input(part_lst))
			input_error_exit(part_lst);
		size += ft_count_list(part_lst);
		free_list(part_lst);
		args_id++;
	}
	return (size);
}

int	do_validate_lst(char **lst, int size)
{
	int	*nbr_arr;
	int	is_sorted;

	// convert into int arr
	nbr_arr = malloc(size * sizeof(int));
	if (!nbr_arr)
		return (0);
	parse_into_nbr_arr(nbr_arr, lst, size);
	is_sorted = 0;
	if (is_nbr_arr_sorted_asc(nbr_arr, size))
		is_sorted = 1;
	if (!ft_merge_sort(nbr_arr, size) || has_duplicate_sorted(nbr_arr, size))
	{
		free(nbr_arr);
		return (0);
	}
	free(nbr_arr);
	// is the given arr ald sorted
	if (is_sorted)
	{
		free_list(lst);
		exit(0);
	}
	return (1);
}

/*
Validation
- token is numeric and with propersign (cannot have sign only, cannot have empty token, cannot have spaces only)
- range within int
- given list, check if list is already sorted.
- else, check for no duplicates.
*/

/*
int	has_duplicate(char **lst)
{
	int	*arr;
	int	i;
	int	token_counts;

	token_counts = ft_count_list(lst);
	if (token_counts <= 1)
		return (0);
	arr = ft_merge_sort(lst, token_counts);
	if (!arr)
	{
		free_list(lst);
		error_exit();
	}
	i = 1;
	while (i < token_counts)
	{
		if (arr[i] == arr[i-1])
		{
			free(arr);
			return (1);
		}
		i++;
	}
	free(arr);
	return (0);
}
*/