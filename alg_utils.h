/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg_utils.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:57:25 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 16:13:54 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALG_UTILS_H
# define ALG_UTILS_H

# include "stack.h"

int	stack_len(const t_dll *head);
int	*rank_arr(int *arr, int len);

#endif
