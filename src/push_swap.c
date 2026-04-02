/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 16:22:50 by kong              #+#    #+#             */
/*   Updated: 2026/01/21 16:22:50 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void	print_all_stacks_data(t_stack *sa, t_stack *sb);
void	print_title(char *str);

// ! new
int	start_sort(char **token_lst)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		is_sort_complete;

	stack_a = parse_stack(token_lst, ft_count_list(token_lst), "a");
	stack_b = parse_stack(NULL, 0, "b");
	free_list(token_lst);
	if (!stack_a)
		error_exit();
	if (!stack_b)
	{
		free(stack_a);
		error_exit();
	}
	//!
	// print_title("INITIAL");
	// print_all_stacks_data(stack_a, stack_b);

	is_sort_complete = 1;
	if (stack_a->size <= 5)
		sort_small(stack_a, stack_b);
	else if (!start_turk(stack_a, stack_b))
		is_sort_complete = 0;

	//!
	// print_title("AFTER TURK SORTING");
	// print_all_stacks_data(stack_a, stack_b);

	free_stack(stack_a);
	free_stack(stack_b);
	return (is_sort_complete);
}

int	main(int ac, char **av)
{
	char	**token_lst;

	if (ac > 1)
	{
		token_lst = parse_args_to_lst(av + 1);
		if (!start_sort(token_lst))
			error_exit();
	}
	return (0);
}

/*
int	main(int ac, char **av)
{
	int		ok_flag;
	char	**token_lst;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac > 1)
	{
		token_lst = parse_args_to_lst(av + 1);
		stack_a = parse_stack(token_lst, ft_count_list(token_lst), "a");
		stack_b = parse_stack(NULL, 0, "b");
		free_list(token_lst);
		if (!stack_a || !stack_b)
			error_exit();

		// ! tested is good
		// ! check for valgrind
		// test_push_ops(stack_a, stack_b);
		// test_rotate_ops(stack_a, stack_b);
		// test_swap_ops(stack_a, stack_b);

		// ! del
		print_title("INITIAL");
		print_all_stacks_data(stack_a, stack_b);

		ok_flag = 1;
		if (stack_a->size <= 5)
			sort_small(stack_a, stack_b);
		else if (!start_turk(stack_a, stack_b))
			ok_flag = 0;

		// ! del
		print_title("AFTER TURK SORTING");
		print_all_stacks_data(stack_a, stack_b);

		free(stack_a);
		free(stack_b);

		if (!ok_flag)
			error_exit();
	}
	return (0);
}
*/
