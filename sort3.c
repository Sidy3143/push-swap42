/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:17:24 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:50:34 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "print_op.h"
#include "alg_utils.h"

static int	min_index(t_dll *head, int len)
{
	int		min;
	int		i;
	int		min_i;

	min = head->nb;
	i = 0;
	min_i = 0;
	while (len > 0)
	{
		if (min > head->nb)
		{
			min = head->nb;
			min_i = i;
		}
		head = head->next;
		len--;
		i++;
	}
	return (min_i);
}

static void	push_min_b(t_data *data)
{
	int	len;
	int	min_i;

	len = stack_len(data->head_a);
	min_i = min_index(data->head_a, len);
	if (min_i <= len / 2)
	{
		while (min_i > 0)
		{
			rotate_a(data);
			min_i--;
		}
	}
	else
	{
		while (min_i < len)
		{
			rev_rotate_a(data);
			min_i++;
		}
	}
	push_b(data);
}

static int	max3_index(t_dll *head)
{
	int	i;
	int	max;
	int	max_i;

	i = 0;
	max = head->nb;
	max_i = 0;
	while (i < 3)
	{
		if (head->nb > max)
		{
			max = head->nb;
			max_i = i;
		}
		head = head->next;
		i++;
	}
	return (max_i);
}

static void	move_to_last(t_data *data, int i)
{
	if (i == 0)
		rotate_a(data);
	if (i == 1)
		rev_rotate_a(data);
}

void	sort3(t_data *data, int len)
{
	int	i;

	if (len <= 1)
		return ;
	if (len == 2)
	{
		if (data->head_a->nb > data->head_a->next->nb)
			rotate_a(data);
		return ;
	}
	if (len >= 4)
		push_min_b(data);
	if (len == 5)
		push_min_b(data);
	i = max3_index(data->head_a);
	move_to_last(data, i);
	if (data->head_a->nb > data->head_a->next->nb)
		swap_a(data);
	while (data->head_b)
		push_a(data);
}
