/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 13:57:35 by kong              #+#    #+#             */
/*   Updated: 2026/01/28 23:27:07 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	push_node_to_btm(t_stack *stack, t_node *node)
{
	t_node	*old_nbtm;

	if (!node || !stack)
		return (0);
	if (stack->size == 0)
	{
		stack->top = node;
		node->prev = NULL;
	}
	else
	{
		old_nbtm = stack->btm;
		old_nbtm->next = node;
		node->prev = old_nbtm;
	}
	node->next = NULL;
	stack->btm = node;
	stack->size += 1;
	return (1);
}

int	get_pos_min_node(t_stack *stack)
{
	t_node	*curr;
	int		pos;
	int		seen_min;
	int		seen_min_pos;

	if (!stack || !stack->top)
		return (-1);
	curr = stack->top;
	seen_min = curr->val;
	pos = 0;
	seen_min_pos = 0;
	while (curr)
	{
		if (curr->val < seen_min)
		{
			seen_min = curr->val;
			seen_min_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (seen_min_pos);
}

int	get_pos_max_node(t_stack *stack)
{
	t_node	*curr;
	int		pos;
	int		seen_max;
	int		seen_max_pos;

	if (!stack || !stack->top)
		return (-1);
	curr = stack->top;
	seen_max = curr->val;
	pos = 0;
	seen_max_pos = 0;
	while (curr)
	{
		if (curr->val > seen_max)
		{
			seen_max = curr->val;
			seen_max_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (seen_max_pos);
}

int	get_min_val(t_stack *stack)
{
	t_node	*curr;
	int		seen_min;

	curr = stack->top;
	seen_min = curr->val;
	while (curr)
	{
		if (curr->val < seen_min)
			seen_min = curr->val;
		curr = curr->next;
	}
	return (seen_min);
}

int	get_max_val(t_stack *stack)
{
	t_node	*curr;
	int		seen_max;

	curr = stack->top;
	seen_max = curr->val;
	while (curr)
	{
		if (curr->val > seen_max)
			seen_max = curr->val;
		curr = curr->next;
	}
	return (seen_max);
}
