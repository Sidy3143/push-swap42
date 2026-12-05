/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:19:27 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 16:53:50 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

void	push(t_dll **head_src, t_dll **head_dst)
{
	t_dll	*pushed_node;

	pushed_node = *head_src;
	if ((*head_src)->next == *head_src)
		(*head_src) = 0;
	else
	{
		*head_src = (*head_src)->next;
		(*head_src)->prev = pushed_node->prev;
		(*head_src)->prev->next = *head_src;
		(*head_src)->next->prev = *head_src;
	}
	if (*head_dst)
	{
		pushed_node->next = *head_dst;
		pushed_node->prev = (*head_dst)->prev;
		pushed_node->prev->next = pushed_node;
	}
	else
		pushed_node->next = pushed_node;
	pushed_node->next->prev = pushed_node;
	(*head_dst) = pushed_node;
}

void	swap(t_dll **head)
{
	(*head)->next->prev = (*head)->prev;
	(*head)->prev->next = (*head)->next;
	(*head)->prev = (*head)->next;
	(*head)->next = (*head)->next->next;
	(*head)->next->prev = *head;
	(*head)->prev->next = *head;
	(*head) = (*head)->prev;
}

void	rotate(t_dll **head)
{
	(*head) = (*head)->next;
}

void	rev_rotate(t_dll **head)
{
	(*head) = (*head)->prev;
}
/*
#include <stdio.h>

void	check_links(t_dll *head)
{
	t_dll	*node;

	if (!head)
		return ;
	node = head->next;
	while (node != head)
	{
		if (node->next->prev != node)
		{
			printf("error: #%d's next is #%d, but ", node->nb, node->next->nb);
			printf("#%d's prev is #%d\n", node->next->nb, node->next->prev->nb);
		}
		node = node->next;
	}
	if (node->next->prev != node)
	{
		printf("error: #%d's next is #%d, but ", node->nb, node->next->nb);
		printf("#%d's prev is #%d\n", node->next->nb, node->next->prev->nb);
	}
}

int	main(void)
{
	int		nb_arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
	t_dll	*stack_a;
	t_dll	*stack_b;

	setbuf(stdout, 0);
	stack_a = init_stack(nb_arr, 10);
	stack_b = init_stack(NULL, 0);
	check_links(stack_a);
	check_links(stack_b);
	print_stacks(stack_a, stack_b);
	push(&stack_a, &stack_b);
	push(&stack_a, &stack_b);
	print_stacks(stack_a, stack_b);
	rev_rotate(&stack_a);
	print_stacks(stack_a, stack_b);
	rev_rotate(&stack_a);
	print_stacks(stack_a, stack_b);
	push(&stack_a, &stack_b);
	push(&stack_a, &stack_b);
	print_stacks(stack_a, stack_b);
	exit_free(stack_a);
	exit_free(stack_b);
	return (0);
}
*/
/*








*/
