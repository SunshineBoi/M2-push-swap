/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_all.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 16:37:34 by kong              #+#    #+#             */
/*   Updated: 2026/03/14 16:37:34 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	do_rotate_all(t_stack *stack1, t_stack *stack2)
{
	ft_putstr_fd("rr", 1);
	ft_putstr_fd("\n", 1);
	return (op_rotate(stack1) && op_rotate(stack2));
}

int	do_revrotate_all(t_stack *stack1, t_stack *stack2)
{
	ft_putstr_fd("rrr", 1);
	ft_putstr_fd("\n", 1);
	return (op_revrotate(stack1) && op_revrotate(stack2));
}

int	do_swap_all(t_stack *stack1, t_stack *stack2)
{
	ft_putstr_fd("ss", 1);
	ft_putstr_fd("\n", 1);
	return (op_swap(stack1) && op_swap(stack2));
}
