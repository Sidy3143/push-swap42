/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:20:22 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 19:01:22 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "stack.h"

int	add_back(t_dll **head, int nb)
{
	t_dll	*new_node;

	new_node = malloc(sizeof(t_dll));
	if (!new_node)
		return (0);
	new_node->nb = nb;
	if (!*head)
	{
		new_node->next = new_node;
		new_node->prev = new_node;
		*head = new_node;
		return (1);
	}
	new_node->next = (*head);
	new_node->prev = (*head)->prev;
	new_node->prev->next = new_node;
	new_node->next->prev = new_node;
	return (1);
}

void	free_stack(t_dll *head)
{
	t_dll	*next_node;

	if (!head)
		return ;
	head->prev->next = 0;
	while (head)
	{
		next_node = head->next;
		free(head);
		head = next_node;
	}
	return ;
}

t_dll	*init_stack(int *number, int len)
{
	t_dll	*head;
	int		i;

	head = 0;
	i = 0;
	while (i < len)
	{
		if (!add_back(&head, number[i]))
		{
			free_stack(head);
			return (0);
		}
		i++;
	}
	return (head);
}

t_data	*init_data(int *number, int len)
{
	t_data	*data;

	data = malloc(sizeof(t_data));
	if (!data)
		return (0);
	data->head_a = init_stack(number, len);
	if (!data->head_a)
		return (0);
	data->head_b = 0;
	data->sa = 0;
	data->sb = 0;
	data->ss = 0;
	data->pa = 0;
	data->pb = 0;
	data->ra = 0;
	data->rb = 0;
	data->rr = 0;
	data->rra = 0;
	data->rrb = 0;
	data->rrr = 0;
	return (data);
}

void	free_data(t_data *data)
{
	free_stack(data->head_a);
	free_stack(data->head_b);
	free(data);
}
/*
#include "stack.h"
int	main(void)
{
	setbuf(stdout, 0);
	int		nb_arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
	t_dll	*head_a;
	t_dll	*head_b;

	head_a = init_stack(nb_arr, 10);
	head_b = init_stack(NULL, 0);
	print_stacks(head_a, head_b);
	free_stack(head_a);
	free_stack(head_b);
	return (0);
}*/
