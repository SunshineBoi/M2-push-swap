/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:53:35 by kong              #+#    #+#             */
/*   Updated: 2026/01/28 16:30:41 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*curr;
	t_node	*nxt;

	if (stack)
	{
		curr = stack->top;
		while (curr)
		{
			nxt = curr->next;
			free(curr);
			curr = nxt;
		}
		free(stack);
	}
}

void	free_list(char **lst)
{
	int	i;

	if (lst)
	{
		i = 0;
		while (lst[i])
		{
			free(lst[i]);
			i++;
		}
		free(lst);
	}
}

void	input_error_exit(char **lst)
{
	if (lst)
		free_list(lst);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

void	stack_error_exit(t_stack *stack, char **lst)
{
	if (stack)
		free_stack(stack);
	if (lst)
		free_list(lst);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}

void	error_exit(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
