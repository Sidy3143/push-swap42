/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op3.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:47:03 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 19:00:39 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	rev_rotate_a(t_data *data)
{
	rev_rotate((&data->head_a));
	data->rra++;
	write(1, "rra\n", 4);
}

void	rev_rotate_b(t_data *data)
{
	rev_rotate((&data->head_b));
	data->rrb++;
	write(1, "rrb\n", 4);
}

void	rev_rotate_rotate(t_data *data)
{
	rev_rotate((&data->head_a));
	rev_rotate((&data->head_b));
	data->rrr++;
	write(1, "rrr\n", 4);
}
