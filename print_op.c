/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:47:03 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 18:59:53 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	swap_a(t_data *data)
{
	swap(&(data->head_a));
	data->sa++;
	write(1, "sa\n", 3);
}

void	swap_b(t_data *data)
{
	swap(&(data->head_b));
	data->sb++;
	write(1, "sb\n", 3);
}

void	swap_swap(t_data *data)
{
	swap(&(data->head_a));
	swap(&(data->head_b));
	data->ss++;
	write(1, "ss\n", 3);
}

void	push_a(t_data *data)
{
	push(&(data->head_b), &(data->head_a));
	data->pa++;
	write(1, "pa\n", 3);
}

void	push_b(t_data *data)
{
	push(&(data->head_a), &(data->head_b));
	data->pb++;
	write(1, "pb\n", 3);
}
