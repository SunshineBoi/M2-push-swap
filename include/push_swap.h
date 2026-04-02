/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kong <kong@student.42singapore.sg>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 16:23:59 by kong              #+#    #+#             */
/*   Updated: 2026/01/28 19:47:35 by kong             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct	s_node
{
	int	val;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct	s_stack
{
	char	*name;
	t_node	*top;
	t_node	*btm;
	int		size;
}	t_stack;

typedef struct s_mergesort_params
{
	int	start;
	int	mid;
	int	end;
}	t_mergesort_params;


// utils1.c (OK)
void	ft_putstr_fd(char *str, int fd);
int		ft_iswhitespace(const char ch);
size_t	ft_strlen(const char *str);
int		ft_count_word(const char *str);
int 	ft_count_list(char **str);

// utils2.c (OK)
int			ft_atoi(const char *nptr);
char 		*ft_strndup(char *str, int strlen);
char		**ft_calloc(int size);
// static int	_insert_word(char **dest, char *start);
char 		**ft_split(char *str);

// utils3.c (OK)
int		ft_max(int a, int b);
int		ft_min(int a, int b);
void	parse_into_nbr_arr(int *dest, char **src, int size);
int		is_nbr_arr_sorted_asc(int *nbr_arr, int size);
int		has_duplicate_sorted(int *nbr_arr, int size);

// utils_free.c (OK)
void	free_stack(t_stack *stack);
void	free_list(char **lst);
void	input_error_exit(char **lst);
void	stack_error_exit(t_stack *stack, char **lst);
void	error_exit(void);

// utils_mergesort.c (OK)
// static void	_merge(int *dest, int *src, int start, int mid, int end);
// static void	_append_remaining_to_end(int *res, int *arr, int start, int end);
// static void	_copy_back(int *dest, int *src, int size);
// static void	_helper_mergesort(int *arr, int *res, int size);
int	ft_merge_sort(int *arr, int size);

// utils_ops.c (OK)
// static void	_update_stack_from_push(t_stack *dest_stack, t_node *new_node);
int			op_push(t_stack *src_stack, t_stack *dest_stack);
int			op_rotate(t_stack *stack);
int			op_revrotate(t_stack *stack);
int			op_swap(t_stack *stack);

// utils_stack.c (OK)
int	push_node_to_btm(t_stack *stack, t_node *node);
int	get_pos_min_node(t_stack *stack);
int	get_pos_max_node(t_stack *stack);
int	get_min_val(t_stack *stack);
int	get_max_val(t_stack *stack);

// utils_turk_target.c (OK)
int	get_best_target_for_ascd(t_stack *stack, int val);
int	get_best_target_for_desc(t_stack *stack, int val);

// utils_turk_source.c (OK)
int		_optimize_cost(t_stack *sa, t_stack *sb, int sa_pos, int sb_pos);
void	build_cost_arr(int *cost_arr, t_stack *source, t_stack *target, int ord);
int		get_cheapest_pos(int *arr, int size);
int		compute_best_src_pos(t_stack *source, t_stack *target, int ord);

// utils_turk.c (OK)
void	helper_rot_n(t_stack *stack, int n, int is_rotate);
void	helper_rot_both_n(t_stack *sa, t_stack *sb, int n, int rotate_flag);
int		helper_compute_cost(int pos, int size);
t_node	*helper_get_node(t_stack *stack, int pos);
void	do_turk_ops(t_stack *src, t_stack *trg, int src_pos, int trg_pos);

// utils_validate.c (OK)
// static int	_is_in_int_range(char *str, long long limit);
// static int 	_is_valid_int(char *str);
int	is_valid_input(char **lst);
int	do_validate_and_count_args(char **args);
int	do_validate_lst(char **lst, int size);

// parse_data.c (OK)
t_stack	*stack_init(char *name);
int		_parse_lst(char **lst, char **src);
char	**parse_args_to_lst(char **args);
t_node	*parse_node(char *token);
t_stack	*parse_stack(char **tokens, int tokens_size, char *name);

// ops.c (OK)
int	do_push(t_stack *src_stack, t_stack *dest_stack);
int	do_rotate(t_stack *stack);
int	do_revrotate(t_stack *stack);
int	do_swap(t_stack *stack);

// ops_all.c (OK)
int	do_rotate_all(t_stack *stack1, t_stack *stack2);
int	do_revrotate_all(t_stack *stack1, t_stack *stack2);
int	do_swap_all(t_stack *stack1, t_stack *stack2);

// sort_small.c (OK)
void	sort_two(t_stack *stack);
void	sort_three(t_stack *stack);
void	_push_n_min_nodes(t_stack *source, t_stack *dest, int n);
void	sort_five_or_less(t_stack *source_s, t_stack *dest_s);
void	sort_small(t_stack *source_s, t_stack *dest_s);

// sort_turk.c (OK)
int 	turk_sort_backward(t_stack *source, t_stack *target);
int		turk_sort_forward(t_stack *source, t_stack *target);
void	rotate_min_to_top(t_stack *stack);
int		start_turk(t_stack *sa, t_stack *sb);

// push_swap.c

#endif
