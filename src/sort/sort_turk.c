/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 10:36:07 by kong              #+#    #+#             */
/*   Updated: 2026/02/07 10:36:07 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	turk_sort_backward(t_stack *source, t_stack *target)
{
	t_node	*src_node;
	int		src_node_pos;
	int		trg_node_pos;

	if (!source || !target || !source->top || source->size == 0)
		return (0);
	src_node_pos = compute_best_src_pos(source, target, 1);
	if (src_node_pos == -1)
		return (0);
	src_node = helper_get_node(source, src_node_pos);
	if (!src_node)
		return (0);
	trg_node_pos = get_best_target_for_ascd(target, src_node->val);
	do_turk_ops(source, target, src_node_pos, trg_node_pos);
	return (1);
}

int	turk_sort_forward(t_stack *source, t_stack *target)
{
	t_node	*src_node;
	int		src_node_pos;
	int		trg_node_pos;

	if (!source || !target || !source->top || source->size == 0)
		return (0);
	src_node_pos = compute_best_src_pos(source, target, 0);
	if (src_node_pos == -1)
		return (0);
	src_node = helper_get_node(source, src_node_pos);
	if (!src_node)
		return (0);
	trg_node_pos = get_best_target_for_desc(target, src_node->val);
	do_turk_ops(source, target, src_node_pos, trg_node_pos);
	return (1);
}

void	rotate_min_to_top(t_stack *stack)
{
	int	min_node_pos;
	int	cost;
	int	rotate_flag;

	if (!stack || !stack->top)
		return ;
	min_node_pos = get_pos_min_node(stack);
	rotate_flag = 0;
	if (min_node_pos <= (stack->size / 2))
		rotate_flag = 1;
	cost = helper_compute_cost(min_node_pos, stack->size);	
	helper_rot_n(stack, cost, rotate_flag);
}

int	start_turk(t_stack *sa, t_stack *sb)
{
	while (sa->size > 3)
	{
		if (!turk_sort_forward(sa, sb))
			return (0);
	}
	sort_three(sa);
	while (sb->size > 0)
	{
		if (!turk_sort_backward(sb, sa))
			return (0);
	}
	rotate_min_to_top(sa);
	return (1);
}
