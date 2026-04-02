/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 14:21:41 by kong              #+#    #+#             */
/*   Updated: 2026/02/04 14:21:41 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	do_push(t_stack *src_stack, t_stack *dest_stack)
{
	ft_putstr_fd("p", 1);
	ft_putstr_fd(dest_stack->name, 1);
	ft_putstr_fd("\n", 1);
	return (op_push(src_stack, dest_stack));
}

int	do_rotate(t_stack *stack)
{
	ft_putstr_fd("r", 1);
	ft_putstr_fd(stack->name, 1);
	ft_putstr_fd("\n", 1);
	return (op_rotate(stack));
}

int	do_revrotate(t_stack *stack)
{
	ft_putstr_fd("rr", 1);
	ft_putstr_fd(stack->name, 1);
	ft_putstr_fd("\n", 1);
	return (op_revrotate(stack));
}

int	do_swap(t_stack *stack)
{
	ft_putstr_fd("s", 1);
	ft_putstr_fd(stack->name, 1);
	ft_putstr_fd("\n", 1);
	return (op_swap(stack));
}
