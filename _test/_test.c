
#include "push_swap.h"
#include <stdio.h>

// cc .\utils1.c .\utils2.c .\utils3.c .\utils_free.c .\utils_mergesort.c .\utils_ops.c .\utils_stack.c .\utils_turk_target.c .\utils_turk_source.c .\utils_turk.c .\utils_validate.c .\parse_data.c .\ops.c .\ops_all.c .\sort_small.c .\sort_turk.c .\push_swap.c .\push_swap.h

// unit test for ft_split
// cc _test.c .\utils_free.c .\utils1.c .\utils2.c .\push_swap.h
/*
int main(int ac, char **av)
{
	int i = 0;

	if (ac >= 1)
	{
		char **words = ft_split("this is a   few word2!");
		// char **words = ft_split("  ");
		while (words[i])
			printf("%s\n", words[i++]);
	}
	return (0);
}
*/

// unit test for ft_merge_sort
// cc _test.c .\utils_sort.c .\utils_free.c .\utils1.c .\utils2.c .\push_swap.h
int main(int ac, char **av)
{
	int i = 0;

	if (ac >= 1)
	{
		char **words = ft_split("136 1 439 -34 11 -48543 0 43 00");
		int llen = ft_count_list(words);
		int *arr = ft_merge_sort(words, llen);
		while (i < llen)
			printf("%d\n", arr[i++]);
	}
	return (0);
}

void	test_small_sort(t_stack *sa, t_stack *sb)
{
	print_title("INITIAL");
	print_all_stacks_data(sa, sb);

	start_turk(sa, sb);
	
	print_title("AFTER SMALL SORT");
	print_all_stacks_data(sa, sb);

}

void	test_push_ops(t_stack *sa, t_stack *sb)
{
	print_title("INITIAL");
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1");
	op_push(sa, sb);
	print_all_stacks_data(sa, sb);
	print_title("PUSH 1 MORE");
	op_push(sa, sb);
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1 BACK");
	op_push(sb, sa);
	print_all_stacks_data(sa, sb);
	print_title("PUSH 1 MORE BACK");
	op_push(sb, sa);
	print_all_stacks_data(sa, sb);

	print_title("PUSH EMPTY");
	op_push(sb, sa);
	print_all_stacks_data(sa, sb);
}

void	test_rotate_ops(t_stack *sa, t_stack *sb)
{
	print_title("INITIAL");
	print_all_stacks_data(sa, sb);

	print_title("ROTATE CLOCK 1");
	op_rotate(sa);
	print_all_stacks_data(sa, sb);
	print_title("ROTATE CLOCK 1 MORE");
	op_rotate(sa);
	print_all_stacks_data(sa, sb);
	print_title("ROTATE COUNTER 1");
	op_revrotate(sa);
	print_all_stacks_data(sa, sb);
	print_title("ROTATE COUNTER 1 MORE");
	op_revrotate(sa);
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1 AND ROTATE");
	op_push(sa, sb);
	op_rotate(sa);
	print_all_stacks_data(sa, sb);

	print_title("ROTATE ONE ELEMENT");
	op_rotate(sb);
	print_all_stacks_data(sa, sb);

	print_title("PUSH BACK AND ROTATE EMPTY");
	op_push(sb, sa);
	op_rotate(sb);
	print_all_stacks_data(sa, sb);
}

void	test_swap_ops(t_stack *sa, t_stack *sb)
{

	print_title("INITIAL");
	print_all_stacks_data(sa, sb);

	print_title("SWAP 1");
	op_swap(sa);
	print_all_stacks_data(sa, sb);
	print_title("SWAP 1 MORE");
	op_swap(sa);
	print_all_stacks_data(sa, sb);
	print_title("SWAP 1 MORE");
	op_swap(sa);
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1 AND ROTATE");
	op_push(sa, sb);
	op_rotate(sa);
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1 MORE AND ROTATE");
	op_push(sa, sb);
	op_rotate(sa);
	print_all_stacks_data(sa, sb);

	print_title("SWAP 1 ELEMENT");
	op_swap(sa);
	print_all_stacks_data(sa, sb);

	print_title("PUSH 1 AND ROTATE");
	op_push(sa, sb);
	op_rotate(sa);
	print_all_stacks_data(sa, sb);

	print_title("SWAP EMPTY");
	op_swap(sa);
	print_all_stacks_data(sa, sb);
}



/* debug_invariants.c */
#include <stdio.h>
#include <stdlib.h>
#include "push_swap.h"

/*
** FROM CHATGPT
** Return 1 if OK, 0 if broken.
** If broken, prints an explanation (debug only).
*/
int	check_stack_invariants(const t_stack *s, const char *name)
{
	const t_node	*cur;
	const t_node	*prev;
	int				count;

	if (!s)
	{
		fprintf(stderr, "[%s] stack pointer is NULL\n", name);
		return (0);
	}

	/* size must not be negative */
	if (s->size < 0)
	{
		fprintf(stderr, "[%s] size is negative: %d\n", name, s->size);
		return (0);
	}

	/* size == 0 */
	if (s->size == 0)
	{
		if (s->top != NULL || s->btm != NULL)
		{
			fprintf(stderr, "[%s] size=0 but top/btm not NULL\n", name);
			return (0);
		}
		return (1);
	}

	/* size > 0: top and btm must exist */
	if (s->top == NULL || s->btm == NULL)
	{
		fprintf(stderr, "[%s] size=%d but top or btm is NULL\n", name, s->size);
		return (0);
	}

	/* size == 1 */
	if (s->size == 1)
	{
		if (s->top != s->btm)
		{
			fprintf(stderr, "[%s] size=1 but top != btm\n", name);
			return (0);
		}
		if (s->top->prev != NULL || s->top->next != NULL)
		{
			fprintf(stderr, "[%s] size=1 but node prev/next not NULL\n", name);
			return (0);
		}
		return (1);
	}

	/* size > 1 */
	if (s->top->prev != NULL)
	{
		fprintf(stderr, "[%s] top->prev is not NULL\n", name);
		return (0);
	}
	if (s->btm->next != NULL)
	{
		fprintf(stderr, "[%s] btm->next is not NULL\n", name);
		return (0);
	}

	/* walk forward and verify links + count */
	count = 0;
	cur = s->top;
	prev = NULL;
	while (cur != NULL)
	{
		/* forward link must agree with back link */
		if (cur->prev != prev)
		{
			fprintf(stderr, "[%s] broken prev link at node val=%d\n", name, cur->val);
			return (0);
		}
		prev = cur;
		cur = cur->next;
		count++;

		/* early break: if we walked more than size, there's a cycle or size wrong */
		if (count > s->size)
		{
			fprintf(stderr, "[%s] walked > size (cycle or wrong size)\n", name);
			return (0);
		}
	}

	/* count must match size */
	if (count != s->size)
	{
		fprintf(stderr, "[%s] size mismatch: size=%d walked=%d\n", name, s->size, count);
		return (0);
	}

	/* last node reached must be btm */
	if (prev != s->btm)
	{
		fprintf(stderr, "[%s] last node != btm (btm mismatch)\n", name);
		return (0);
	}

	return (1);
}

/* Convenience: check both stacks after each op */
void	check_both_or_fail(const t_stack *a, const t_stack *b)
{
	if (!check_stack_invariants(a, "A") || !check_stack_invariants(b, "B"))
	{
		fprintf(stderr, "Invariant check failed. Aborting.\n");
		exit(1);
	}
}
