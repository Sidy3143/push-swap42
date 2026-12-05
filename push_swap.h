/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:28:08 by sindiaye          #+#    #+#             */
/*   Updated: 2026/12/04 16:27:17 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>

int		is_valid_number(char *str);
int		has_duplicates(int *numbers, int len);
long	ft_atol(char *str);
int		*parse_numbers(char **argv);
int		ft_num_len(char **argv);
int		parse_options(char **argv);
void	free_arr(char **arr);

#endif
