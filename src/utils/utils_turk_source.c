/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_turk.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 16:53:24 by kong              #+#    #+#             */
/*   Updated: 2026/03/13 16:53:24 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	_optimize_cost(t_stack *sa, t_stack *sb, int sa_pos, int sb_pos)
{
	int	cost;
	int	sa_cost;
	int	sb_cost;

	if (sa_pos <= sa->size / 2)
		sa_cost = sa_pos;
	else
		sa_cost = sa->size - sa_pos;
	if (sb_pos <= sb->size / 2)
		sb_cost = sb_pos;
	else
		sb_cost = sb->size - sb_pos;
	if ((sa_pos <= sa->size / 2 && sb_pos <= sb->size / 2)
		|| (sa_pos > sa->size / 2 && sb_pos > sb->size / 2))
		cost = ft_max(sa_cost, sb_cost);
	else
		cost = sa_cost + sb_cost;
	return (cost);
}

void	build_cost_arr(int *cost_arr, t_stack *source, t_stack *target, int ord)
{
	t_node	*src_node;
	int		trg_node_pos;
	int		src_node_pos;
	int		cost;

	src_node = source->top;
	src_node_pos = 0;
	while (src_node && src_node_pos < source->size)
	{
		if (ord == 1)
			trg_node_pos = get_best_target_for_ascd(target, src_node->val);
		else
			trg_node_pos = get_best_target_for_desc(target, src_node->val);
		cost = _optimize_cost(source, target, src_node_pos, trg_node_pos);
		cost_arr[src_node_pos] = cost;
		src_node = src_node->next;
		src_node_pos++;
	}
}

int	get_cheapest_pos(int *arr, int size)
{
	int	min_seen;
	int	min_seen_pos;
	int	pos;

	pos = 0;
	min_seen = arr[pos];
	min_seen_pos = pos;
	while (pos < size)
	{
		if (arr[pos] < min_seen)
		{
			min_seen = arr[pos];
			min_seen_pos = pos;
		}
		pos++;
	}
	return (min_seen_pos);
}

int	compute_best_src_pos(t_stack *source, t_stack *target, int ord)
{
	int	*cost_arr;
	int	src_node_pos;

	cost_arr = malloc(source->size * sizeof(int));
	if (!cost_arr)
		return (-1);
	build_cost_arr(cost_arr, source, target, ord);
	src_node_pos = get_cheapest_pos(cost_arr, source->size);
	free(cost_arr);
	return (src_node_pos);
}

/*
1. Build a cost array for each elements in the stack.
2. Scan the array and get the cheapest node position.
3. Locate correspond target node position in target stack. 
	- depending on ascd or desc order.
4. Do operations.
*/
