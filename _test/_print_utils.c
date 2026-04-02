
#include "push_swap.h"
#include <stdio.h>

void	print_title(char *str)
{
	printf("\n#######################\n");
	printf("    %s    \n", str);
	printf("#######################\n\n");
}

void	print_stack(t_stack *stack)
{
	t_node	*node;

	node = stack->top;
	printf("=====\n");
	if (node)
	{
		while (node)
		{
			printf("| %d |\n", node->val);
			node = node->next;
		}
	}
	else
		printf("|nil|\n");
	printf("=====\n");
}

void	print_all_stacks_data(t_stack *sa, t_stack *sb)
{
	if (sa->size >= 1)
	{
		if (sa->top->prev)
			printf("sa top's prev value: %d\n", sa->top->prev->val);
		else
			printf("sa top's prev value: %s\n", sa->top->prev);
		if (sa->top)
			printf("sa top value: %d\n", sa->top->val);
		else
			printf("sa top value: %s\n", sa->top);
		if (sa->top->next)
			printf("sa top's next value: %d\n", sa->top->next->val);
		else
			printf("sa top's next value: %s\n", sa->top->next);

		if (sa->btm->prev)
			printf("sa btm's prev value: %d\n", sa->btm->prev->val);
		else
			printf("sa btm's prev value: %s\n", sa->btm->prev);
		if (sa->btm)
			printf("sa btm value: %d\n", sa->btm->val);
		else
			printf("sa btm value: %s\n", sa->btm);
		if (sa->btm->next)
			printf("sa btm's next value: %d\n", sa->btm->next->val);
		else
			printf("sa btm's next value: %s\n", sa->btm->next);
	}
	else
	{
		printf("sa top value: %s\n", sa->top);
		printf("sa btm value: %s\n", sa->btm);
	}
	printf("sa size: %d\n", sa->size);
	print_stack(sa);
	printf("       \n");
	if (sb->size >= 1)
	{
		if (sb->top->prev)
			printf("sb top's prev value: %d\n", sb->top->prev->val);
		else
			printf("sb top's prev value: %s\n", sb->top->prev);
		if (sb->top)
			printf("sb top value: %d\n", sb->top->val);
		else
			printf("sb top value: %s\n", sb->top);
		if (sb->top->next)
			printf("sb top's next value: %d\n", sb->top->next->val);
		else
			printf("sb top's next value: %s\n", sb->top->next);

		if (sb->btm->prev)
			printf("sb btm's prev value: %d\n", sb->btm->prev->val);
		else
			printf("sb btm's prev value: %s\n", sb->btm->prev);
		if (sb->btm)
			printf("sb btm value: %d\n", sb->btm->val);
		else
			printf("sb btm value: %s\n", sb->btm);
		if (sb->btm->next)
			printf("sb btm's next value: %d\n", sb->btm->next->val);
		else
			printf("sb btm's next value: %s\n", sb->btm->next);
	}
	else
	{
		printf("sb top value: %s\n", sb->top);
		printf("sb btm value: %s\n", sb->btm);
	}
	printf("sb size: %d\n", sb->size);
	print_stack(sb);
}
