/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_alg.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:21:01 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:59:35 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "print_op.h"
#include <stdlib.h>
#include "bench.h"
#include "disorder.h"
#include "sort3.h"
#include "alg.h"

int	is_sorted(t_dll *head)
{
	t_dll	*node;

	if (!head)
		return (1);
	node = head;
	while (node->next != head)
	{
		if (node->nb > node->next->nb)
			return (0);
		node = node->next;
	}
	return (1);
}

void	bubble_sort(t_data *data, int len)
{
	int	i;

	if (len <= 5)
		return (sort3(data, len));
	while (!is_sorted(data->head_a))
	{
		i = 1;
		while (i < len)
		{
			if (data->head_a->nb > data->head_a->next->nb)
				swap_a(data);
			rotate_a(data);
			i++;
		}
		rotate_a(data);
	}
}

int	simple_sort(int *arr, int len, int bench)
{
	t_data	*data;
	int		disorder;

	disorder = compute_disorder(arr, len);
	if (len == 0)
		return (1);
	data = init_data(arr, len);
	if (!data)
		return (0);
	if (!is_sorted(data->head_a))
		bubble_sort(data, len);
	if (bench)
		display_bench(disorder, data, 1);
	free_data(data);
	return (1);
}
/*
int	main(void)
{
	setbuf(stdout, 0);
	int	arr[6] = {2, 1, 3, 6, 5, 8};

	simple_sort(arr, 6);
	return (0);
}
*/
/*







*/
