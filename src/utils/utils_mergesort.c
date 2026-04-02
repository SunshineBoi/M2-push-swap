/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_mergesort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 13:57:00 by kong              #+#    #+#             */
/*   Updated: 2026/03/26 17:57:37 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	_merge(int *dest, int *src, t_mergesort_params p)
{
	int	left;
	int	right;
	int	res_id;

	left = p.start;
	right = p.mid;
	res_id = p.start;
	while (left < p.mid && right < p.end)
	{
		if (src[left] <= src[right])
			dest[res_id++] = src[left++];
		else
			dest[res_id++] = src[right++];
	}
	while (left < p.mid)
		dest[res_id++] = src[left++];
	while (right < p.end)
		dest[res_id++] = src[right++];
}

static void	_append_remaining_to_end(int *res, int *arr, int start, int end)
{
	int	pos;

	pos = start;
	while (pos < end)
	{
		res[pos] = arr[pos];
		pos++;
	}
}

static void	_copy_back(int *dest, int *src, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		dest[i] = src[i];
		i++;
	}
}

static void	_helper_mergesort(int *arr, int *res, int size)
{
	int					width;
	t_mergesort_params	p;

	width = 1;
	while (width < size)
	{
		p.start = 0;
		while (p.start < size)
		{
			p.mid = ft_min(p.start + width, size);
			p.end = ft_min(p.start + (2 * width), size);
			if (p.mid == p.end)
				_append_remaining_to_end(res, arr, p.start, p.end);
			else
				_merge(res, arr, p);
			p.start += width * 2;
		}
		_copy_back(arr, res, size);
		width *= 2;
	}
}

int	ft_merge_sort(int *arr, int size)
{
	int	*res;

	res = malloc(size * sizeof(int));
	if (!res)
		return (0);
	_helper_mergesort(arr, res, size);
	free(res);
	return (1);
}


/*
in current scope:
arr --> block A
res --> block B
but when we pass as a copy (instead of addr of this 2 pointer variables),
what happen in `_helper()` scope is ptr `arr` and `res` keep swapping but not
the memory block. 
So at one point,
res --> block A
arr --> block B
and it keep alternates after every swap.
Hence, the issue is, we do not know the final results actually ended at
which memory block. And the local scope of `arr` always pointing at block A.
So, be aware of 
- where the final memory block is, and 
- whether we still have access to the location.
*/

/*
// POINTER SWAPPING
static void	_helper_mergesort(int **arr, int **res, int size)
{
	int	width;
	int	start;
	int	mid;
	int	end;
	int	*temp;

	width = 1;
	while (width < size)
	{
		start = 0;
		while (start < size)
		{
			mid = ft_min(start + width, size);
			end = ft_min(start + (2 * width), size);
			if (mid == end)
				_append_remaining_to_end(*res, *arr, start, end);
			else
				_merge(*res, *arr, start, mid, end);
			start += width * 2;
		}
		temp = *arr;
		*arr = *res;
		*res = temp;
		width *= 2;		
	}
}

int	*ft_merge_sort(char **lst, int size)
{
	int	*arr;
	int	*res;

	arr = malloc(size * sizeof(int));
	if (!arr)
		return (NULL);
	res = malloc(size * sizeof(int));
	if (!res)
	{
		free(arr);
		return (NULL);
	}
	_insert_into_nbr_arr(arr, lst, size);
	_helper_mergesort(&arr, &res, size);
	free(res);
	return (arr);
}
*/
