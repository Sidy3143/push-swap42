/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insert_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:09:01 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:30:58 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"
#include "print_op.h"
#include "alg_utils.h"

static int	max_b_index(t_data *data, int len)
{
	int		max;
	t_dll	*node;
	int		index;
	int		max_index;

	node = data->head_b;
	max = node->nb;
	index = 0;
	max_index = 0;
	while (len > 0)
	{
		if (max < node->nb)
		{
			max = node->nb;
			max_index = index;
		}
		node = node->next;
		len--;
		index++;
	}
	return (max_index);
}

static void	push_max_a(t_data *data)
{
	int	len;
	int	max_i;

	len = stack_len(data->head_b);
	max_i = max_b_index(data, len);
	if (max_i <= (len + 1) / 2)
	{
		while (max_i > 0)
		{
			rotate_b(data);
			max_i--;
		}
	}
	else
	{
		while (max_i < len)
		{
			rev_rotate_b(data);
			max_i++;
		}
	}
	push_a(data);
}

void	insert_push_sort_b(t_data *data)
{
	while (data->head_b)
		push_max_a(data);
}

void	insert_push_rotate_sort_b(t_data *data)
{
	int	i;

	i = 0;
	while (data->head_b)
	{
		push_max_a(data);
		i++;
	}
	while (i > 0)
	{
		rotate_a(data);
		i--;
	}
}
