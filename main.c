/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:59:23 by sindiaye          #+#    #+#             */
/*   Updated: 2026/12/04 16:17:21 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"
#include "alg.h"
#include "parse_options.h"

int	main(int argc, char **argv)
{
	int		*numbers;
	int		len;
	int		options;

	(void)argc;
	len = ft_num_len(argv);
	numbers = parse_numbers(argv);
	options = parse_options(argv);
	if (!numbers || has_duplicates(numbers, len) || options == -1 || len == -1)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (options / 2 == 1)
		simple_sort(numbers, len, options % 2);
	else if (options / 2 == 2)
		medium_sort(numbers, len, options % 2);
	else if (options / 2 == 3)
		complex_sort(numbers, len, options % 2);
	else
		adaptive_sort(numbers, len, options % 2);
	free(numbers);
}
