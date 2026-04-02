/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_turk_backward.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 16:24:15 by kong              #+#    #+#             */
/*   Updated: 2026/03/13 16:24:15 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_best_target_for_ascd(t_stack *stack, int val)
{
	t_node	*target;
	int		pos;
	int		max_seen;
	int		max_seen_pos;

	if (stack->size == 0 || stack->top == NULL)
		return (0);
	max_seen = get_max_val(stack);
	max_seen_pos = get_pos_max_node(stack);
	if (val > max_seen)
		return (get_pos_min_node(stack));
	target = stack->top;
	pos = 0;
	while (target)
	{
		if (target->val > val && target->val < max_seen)
		{
			max_seen = target->val;
			max_seen_pos = pos;
		}
		target = target->next;
		pos++;
	}
	return (max_seen_pos);
}

int	get_best_target_for_desc(t_stack *stack, int val)
{
	t_node	*target;
	int		pos;
	int		min_seen;
	int		min_seen_pos;

	if (stack->size == 0 || stack->top == NULL)
		return (0);
	min_seen = get_min_val(stack);
	min_seen_pos = get_pos_min_node(stack);
	if (val < min_seen)
		return (get_pos_max_node(stack));
	target = stack->top;
	pos = 0;
	while (target)
	{
		if (target->val < val && target->val > min_seen)
		{
			min_seen = target->val;
			min_seen_pos = pos;
		}
		target = target->next;
		pos++;
	}
	return (min_seen_pos);
}

/*
to build a stack in ascending order top to bottom:
- find the next bigger target value than the current source value,
- else, get the min target value to form circular order.
vice versa.
*/
