/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:08:37 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:54:59 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALG_H
# define ALG_H

# include "stack.h"

int		is_sorted(t_dll *head);
void	bubble_sort(t_data *data, int len);
int		simple_sort(int *arr, int len, int bench);
void	bucket_sort(t_data *data, int len);
int		medium_sort(int *arr, int len, int bench);
void	radix_sort(t_data *data, int len);
int		complex_sort(int *arr, int len, int bench);
int		adaptive_sort(int *arr, int len, int bench);

#endif
