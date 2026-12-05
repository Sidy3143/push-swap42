/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:47:03 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 19:00:12 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	rotate_a(t_data *data)
{
	rotate(&(data->head_a));
	data->ra++;
	write(1, "ra\n", 3);
}

void	rotate_b(t_data *data)
{
	rotate(&(data->head_b));
	data->rb++;
	write(1, "rb\n", 3);
}

void	rotate_rotate(t_data *data)
{
	rotate(&(data->head_a));
	rotate(&(data->head_b));
	data->rr++;
	write(1, "rr\n", 3);
}
