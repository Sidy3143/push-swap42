/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_alg.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:21:01 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:59:58 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "print_op.h"
#include <stdlib.h>
#include "alg_utils.h"
#include "bench.h"
#include "disorder.h"
#include "sort3.h"
#include "alg.h"

static int	get_max(t_dll *head)
{
	t_dll	*node;
	int		max;

	if (!head)
		return (-1);
	max = head->nb;
	node = head->next;
	while (node != head)
	{
		if (node->nb > max)
			max = node->nb;
		node = node->next;
	}
	return (max);
}

static int	max_digits(t_dll *head_a)
{
	int	digits;
	int	max;

	max = get_max(head_a);
	digits = 0;
	while (max > 0)
	{
		digits++;
		max /= 2;
	}
	return (digits);
}

void	radix_sort(t_data *data, int len)
{
	int	digits;
	int	i;
	int	d;

	if (len <= 5)
		return (sort3(data, len));
	digits = max_digits(data->head_a);
	while (digits > 0)
	{
		i = 0;
		while (i < len)
		{
			d = data->head_a->nb % 2;
			data->head_a->nb /= 2;
			if (d)
				rotate_a(data);
			else
				push_b(data);
			i++;
		}
		while (data->head_b)
			push_a(data);
		digits--;
	}
}

int	complex_sort(int *arr, int len, int bench)
{
	t_data	*data;
	int		disorder;

	if (len == 0)
		return (1);
	disorder = compute_disorder(arr, len);
	arr = rank_arr(arr, len);
	if (!arr)
		return (0);
	data = init_data(arr, len);
	if (!data)
		return (0);
	if (!is_sorted(data->head_a))
		radix_sort(data, len);
	if (bench)
		display_bench(disorder, data, 3);
	free(arr);
	free_data(data);
	return (1);
}

/*
int	*arr_dup(int *arr, int len)
{
	int i;
	int	*new_arr;

	new_arr = malloc(len * sizeof(int));
	if (!new_arr)
		return (0);
	i = 0;
	while (i < len)
	{
		new_arr[i] = arr[i];
		i++;
	}
	return (new_arr);
}

int	main(void)
{
	setbuf(stdout, 0);
	int	arr1[6] = {2, 1, 3, 6, 5, 8};
	int	*arr;
	arr = arr_dup(arr1, 6);
	complex_sort(arr, 6);
	free(arr);
	return (0);
}
*/
/*







*/
