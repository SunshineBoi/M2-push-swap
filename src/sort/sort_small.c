/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 13:59:49 by kong              #+#    #+#             */
/*   Updated: 2026/02/04 13:59:49 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack *stack)
{
	if (stack->top->val > stack->btm->val)
		do_swap(stack);
	return ;
}

void	sort_three(t_stack *stack)
{
	int	max_pos;

	if (stack->size >= 1)
	{
		max_pos = get_pos_max_node(stack);
		if (max_pos == 0)
			do_rotate(stack);
		else if (max_pos == 1)
			do_revrotate(stack);
		if (stack->top->val > stack->top->next->val)
			do_swap(stack);
	}
	return ;
}

void	_push_n_min_nodes(t_stack *source, t_stack *dest, int n)
{
	int	size;
	int	iter;
	int	min_pos;

	size = source->size;
	iter = 0;
	while (iter < n)
	{
		min_pos = get_pos_min_node(source);
		if (min_pos == -1)
			return ;
		while (min_pos > 0)
		{
			if (min_pos <= size / 2)
				do_rotate(source);
			else
				do_revrotate(source);
			min_pos = get_pos_min_node(source);
		}
		do_push(source, dest);
		iter++;
	}
}

void	sort_five_or_less(t_stack *source_s, t_stack *dest_s)
{
	int	size;

	size = source_s->size;
	_push_n_min_nodes(source_s, dest_s, size - 3);
	if (source_s->size == 3)
		sort_three(source_s);
	while (dest_s->top != NULL)
		do_push(dest_s, source_s);
	return ;
}

void	sort_small(t_stack *source_s, t_stack *dest_s)
{
	if (!source_s || !dest_s)
		return ;
	if (source_s->size == 1)
		return ;
	else if (source_s->size == 2)
		sort_two(source_s);
	else if (source_s->size == 3)
		sort_three(source_s);
	else if (source_s->size <= 5)
		sort_five_or_less(source_s, dest_s);
}

/*
Sorting 3 nodes:
-> 1 2 3 (-) / 2 3 1 (rr) / 3 1 2 (r) / 2 1 3 (s)
-> 1 3 2 (rr-s) / 3 2 1 (s-rr)(r-s)

1. identify position of max node.
2. move to the bottom.
3. check first and second position.

Sorting 5 nodes:
1. Push 2 minimum nodes over to temp stack.
2. do sort three.
3. push back the 2 mins to ori stack.
*/