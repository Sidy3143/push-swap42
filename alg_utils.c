/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:49:38 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 16:13:18 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "stack.h"

int	stack_len(const t_dll *head)
{
	t_dll	*node;
	int		len;

	if (!head)
		return (0);
	node = head->next;
	len = 1;
	while (node != head)
	{
		node = node->next;
		len++;
	}
	return (len);
}

static int	get_rank(int *arr, int len, int i)
{
	int	rank;
	int	j;

	rank = 0;
	j = 0;
	while (j < len)
	{
		if (arr[i] > arr[j])
			rank++;
		j++;
	}
	return (rank);
}

int	*rank_arr(int *arr, int len)
{
	int	*new_arr;
	int	i;

	new_arr = malloc(len * sizeof(int));
	if (!new_arr)
		return (0);
	i = 0;
	while (i < len)
	{
		new_arr[i] = get_rank(arr, len, i);
		i++;
	}
	return (new_arr);
}
