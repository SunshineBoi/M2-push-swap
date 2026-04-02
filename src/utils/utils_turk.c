/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_turk_forward.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 16:22:41 by kong              #+#    #+#             */
/*   Updated: 2026/03/13 16:22:41 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	helper_rot_n(t_stack *stack, int n, int is_rotate)
{
	int	iter;

	iter = 0;
	while (iter < n)
	{
		if (is_rotate)
			do_rotate(stack);
		else
			do_revrotate(stack);
		iter++;
	}
}

void	helper_rot_both_n(t_stack *sa, t_stack *sb, int n, int rotate_flag)
{
	int	iter;

	iter = 0;
	while (iter < n)
	{
		if (rotate_flag)
			do_rotate_all(sa, sb);
		else
			do_revrotate_all(sa, sb);
		iter++;
	}
}

int	helper_compute_cost(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	else
		return (size - pos);
}

t_node	*helper_get_node(t_stack *stack, int pos)
{
	int		iter;
	t_node	*node;

	if (!stack || !stack->top)
		return (NULL);
	node = stack->top;
	iter = 0;
	while (node && iter < pos)
	{
		node = node->next;
		iter++;
	}
	return (node);
}

void	do_turk_ops(t_stack *src, t_stack *trg, int src_pos, int trg_pos)
{
	int	src_cost;
	int	trg_cost;
	int	src_rot_flag;
	int	trg_rot_flag;
	int	min_cost;

	src_rot_flag = 0;
	trg_rot_flag = 0;
	if (src_pos <= src->size / 2)
		src_rot_flag = 1;
	if (trg_pos <= trg->size / 2)
		trg_rot_flag = 1;
	src_cost = helper_compute_cost(src_pos, src->size);
	trg_cost = helper_compute_cost(trg_pos, trg->size);
	if (src_rot_flag == trg_rot_flag)
	{
		min_cost = ft_min(src_cost, trg_cost);
		helper_rot_both_n(src, trg, min_cost, src_rot_flag);
		src_cost -= min_cost;
		trg_cost -= min_cost;
	}
	helper_rot_n(src, src_cost, src_rot_flag);
	helper_rot_n(trg, trg_cost, trg_rot_flag);
	do_push(src, trg);
}
