/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 15:22:18 by kong              #+#    #+#             */
/*   Updated: 2026/01/23 15:22:18 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_init(char *name)
{
	t_stack	*new_stack;

	new_stack = malloc(sizeof(t_stack));
	if (!new_stack)
		return (NULL);
	new_stack->name = name;
	new_stack->top = NULL;
	new_stack->btm = NULL;
	new_stack->size = 0;
	return (new_stack);
}

int	_parse_lst(char **lst, char **src)
{
	char	**part_lst;
	char	*new;
	int		part_id;

	while (*src)
	{
		part_lst = ft_split(*src++);
		if (!part_lst)
			return (0);
		part_id = 0;
		while (part_lst[part_id])
		{
			new = ft_strndup(part_lst[part_id], ft_strlen(part_lst[part_id]));
			if (!new)
			{
				free_list(part_lst);
				return (0);
			}
			*lst++ = new;
			part_id++;
		}
		free_list(part_lst);
	}
	return (1);
}

char	**parse_args_to_lst(char **args)
{
	int		size;
	char	**lst;

	size = do_validate_and_count_args(args);
	lst = ft_calloc(size);
	if (!lst)
		error_exit();
	if (!_parse_lst(lst, args))
		input_error_exit(lst);
	if (!do_validate_lst(lst, size))
		input_error_exit(lst);
	return (lst);
}

t_node	*parse_node(char *token)
{
	t_node	*new_node;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->next = NULL;
	new_node->prev = NULL;
	new_node->val = ft_atoi(token);
	return (new_node);
}

t_stack	*parse_stack(char **tokens, int tokens_size, char *name)
{
	t_stack	*new_stack;
	t_node	*new_node;
	int		i;

	new_stack = stack_init(name);
	if (!new_stack)
		stack_error_exit(NULL, tokens);
	i = 0;
	while (i < tokens_size)
	{
		new_node = parse_node(tokens[i]);
		if (!new_node)
			stack_error_exit(new_stack, tokens);
		if (!push_node_to_btm(new_stack, new_node))
		{
			free(new_node);
			stack_error_exit(new_stack, tokens);
		}
		i++;
	}
	return (new_stack);
}

/*

char	**parse_args_to_lst(char **args)
{
	int		args_id;
	int		size;
	char	**full_lst;
	char	**part_lst;

	args_id = 0;
	size = 0;
	while (args[args_id])
	{
		part_lst = ft_split(args[args_id]);
		if (!part_lst)
			error_exit();
		if (part_lst[0] == NULL || !is_valid_input(part_lst))
			input_error_exit(part_lst);
		size += ft_count_list(part_lst);
		free_list(part_lst);
		args_id++;
	}
	full_lst = ft_calloc(size);
	if (!full_lst)
		error_exit();
	if (!_parse_lst(full_lst, args) || has_duplicate(full_lst))
		input_error_exit(full_lst);
	return (full_lst);
}
*/