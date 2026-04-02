/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 13:52:55 by kong              #+#    #+#             */
/*   Updated: 2026/02/04 13:52:55 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	_update_stack_from_push(t_stack *dest_stack, t_node *new_node)
{
	t_node	*dest_top;

	dest_top = dest_stack->top;
	if (dest_stack->size >= 1)
	{
		dest_stack->top = new_node;
		new_node->prev = NULL;
		new_node->next = dest_top;
		dest_top->prev = new_node;
	}
	else if (dest_stack->size == 0)
	{
		dest_stack->top = new_node;
		dest_stack->btm = new_node;
		new_node->prev = NULL;
		new_node->next = NULL;
	}
	dest_stack->size += 1;
}

int	op_push(t_stack *src_stack, t_stack *dest_stack)
{
	t_node	*src_top;
	t_node	*src_second;

	if (src_stack->size == 0)
		return (0);
	src_top = src_stack->top;
	if (src_stack->size >= 2)
	{
		src_second = src_stack->top->next;
		src_stack->top = src_second;
		src_second->prev = NULL;
	}
	else if (src_stack->size == 1)
	{
		src_stack->top = NULL;
		src_stack->btm = NULL;
	}
	src_stack->size -= 1;
	_update_stack_from_push(dest_stack, src_top);
	return (1);
}

int	op_rotate(t_stack *stack)
{
	t_node	*ntop;
	t_node	*nbtm;
	t_node	*ntopsecond;

	if (stack->size <= 1)
		return (0);
	ntop = stack->top;
	nbtm = stack->btm;
	ntopsecond = ntop->next;

	ntop->prev = nbtm;
	ntop->next = NULL;
	nbtm->next = ntop;
	ntopsecond->prev = NULL;
	
	// reassign top and btm
	stack->top = ntopsecond;
	stack->btm = ntop;
	return (1);
}

int	op_revrotate(t_stack *stack)
{
	t_node	*ntop;
	t_node	*nbtm;
	t_node	*nbtmsecond;

	if (stack->size <= 1)
		return (0);
	ntop = stack->top;
	nbtm = stack->btm;
	nbtmsecond = nbtm->prev;

	ntop->prev = nbtm;
	nbtm->prev = NULL;
	nbtm->next = ntop;
	nbtmsecond->next = NULL;
	
	// reassign top and btm
	stack->top = nbtm;
	stack->btm = nbtmsecond;
	return (1);
}

int	op_swap(t_stack *stack)
{
	int		temp;
	t_node	*top_second;

	if (stack->size <= 1)
		return (0);
	top_second = stack->top->next;
	temp = stack->top->val;
	stack->top->val = top_second->val;
	top_second->val = temp;
	return (1);
}
