/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 23:58:25 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/01 17:06:03 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT_OP_H
# define PRINT_OP_H

# include "stack.h"

void	swap_a(t_data *data);
void	swap_b(t_data *data);
void	swap_swap(t_data *data);
void	push_a(t_data *data);
void	push_b(t_data *data);
void	rotate_a(t_data *data);
void	rotate_b(t_data *data);
void	rotate_rotate(t_data *data);
void	rev_rotate_a(t_data *data);
void	rev_rotate_b(t_data *data);
void	rev_rotate_rotate(t_data *data);

#endif
