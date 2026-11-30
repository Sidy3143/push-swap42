/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:28:08 by sindiaye          #+#    #+#             */
/*   Updated: 2026/11/30 12:25:54 by sindiaye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
#include <stdio.h>

int is_valid_number(char *str);
int has_duplicates(int  *numbers, int len);
long    ft_atol(char *str);
int *parse_numbers(char **argv);
void    ft_free_split(char **tokens);

#endif