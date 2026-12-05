/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:12:19 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 16:24:29 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef OPERATIONS_H
# define OPERATIONS_H

# include <unistd.h>
# include "stack.h"

void	push(t_dll **head_a, t_dll **head_b);
void	swap(t_dll **head);
void	rotate(t_dll **head);
void	rev_rotate(t_dll **head);

#endif
