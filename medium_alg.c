/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_alg.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:21:01 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:55:52 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "stack.h"
#include "print_op.h"
#include "bucket_sort_utils.h"
#include "alg_utils.h"
#include "bench.h"
#include "disorder.h"
#include "insert_sort.h"
#include "sort3.h"
#include "alg.h"

void	push_rotate_all_b(t_data *data)
{
	int	count;

	count = 0;
	while (data->head_b)
	{
		push_a(data);
		count++;
	}
	while (count > 0)
	{
		rotate_a(data);
		count--;
	}
}

int	rotate_extract(t_data *data, int bucket, int unsorted_len)
{
	int	extracted;
	int	len;

	len = stack_len(data->head_a);
	extracted = 0;
	while (unsorted_len > 0)
	{
		if (data->head_a->nb * nb_buckets(len) / len == bucket)
		{
			push_b(data);
			extracted++;
		}
		else
			rotate_a(data);
		unsorted_len--;
	}
	return (extracted);
}

int	revrot_extract(t_data *data, int bucket, int unsorted_len)
{
	int	extracted;
	int	len;

	len = stack_len(data->head_a);
	extracted = 0;
	while (unsorted_len > 0)
	{
		rev_rotate_a(data);
		if (data->head_a->nb * nb_buckets(len) / len == bucket)
		{
			push_b(data);
			extracted++;
		}
		unsorted_len--;
	}
	return (extracted);
}

void	bucket_sort(t_data *data, int len)
{
	int	left_to_sort;
	int	bucket;
	int	shift;

	if (len <= 5)
		return (sort3(data, len));
	left_to_sort = len;
	bucket = (nb_buckets(len) - 1) / 2;
	shift = 0;
	while (left_to_sort > 0)
	{
		left_to_sort -= rotate_extract(data, bucket, left_to_sort);
		insert_push_sort_b(data);
		bucket += ++shift;
		left_to_sort -= revrot_extract(data, bucket, left_to_sort);
		insert_push_rotate_sort_b(data);
		bucket -= ++shift;
	}
}

int	medium_sort(int *arr, int len, int bench)
{
	t_data	*data;
	int		disorder;

	disorder = compute_disorder(arr, len);
	if (len == 0)
		return (1);
	arr = rank_arr(arr, len);
	if (!arr)
		return (0);
	data = init_data(arr, len);
	if (!data)
		return (0);
	if (!is_sorted(data->head_a))
		bucket_sort(data, len);
	if (bench)
		display_bench(disorder, data, 2);
	free(arr);
	free_data(data);
	return (1);
}
/*
int	main(void)
{
	setbuf(stdout, 0);
	int	arr[100] = {54, 106, 135, 45, 36, 172, 165, 148, 161, 29, 199, 6, 15,
	63, 2, 194, 78, 96, 85, 0, 193, 25, 140, 119, 182, 58, 156, 132, 91, 80,
	28, 13, 179, 89, 147, 18, 143, 66, 133, 47, 92, 46, 111, 98, 40, 155, 127,
	48, 30, 11, 198, 67, 68, 149, 16, 188, 41, 104, 82, 64, 79, 129, 57, 142,
	114, 55, 183, 186, 50, 154, 105, 73, 32, 23, 81, 124, 71, 121, 8, 75, 35,
	153, 130, 9, 49, 200, 145, 61, 144, 146, 60, 113, 84, 59, 33, 56, 88, 107,
	178, 22};
	
	printf("nb_buckets(100): %d\n", nb_buckets(100));
	medium_sort(arr, 100);
	return (0);
}
*/
/*







*/
