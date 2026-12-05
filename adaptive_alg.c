/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_alg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:45:24 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 18:58:26 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "alg.h"
#include <stdlib.h>
#include "alg_utils.h"
#include "stack.h"
#include "bench.h"
#include "disorder.h"

void	pick_strat(t_data *data, int len, int disorder)
{
	if (disorder == 0)
		return ;
	if (disorder < 2000)
		bubble_sort(data, len);
	else if (disorder < 5000)
		bucket_sort(data, len);
	else
		radix_sort(data, len);
}

int	adaptive_sort(int *arr, int len, int bench)
{
	t_data	*data;
	int		disorder;		

	if (len == 0)
		return (1);
	disorder = compute_disorder(arr, len);
	arr = rank_arr(arr, len);
	if (!arr)
		return (0);
	data = init_data(arr, len);
	if (!data)
		return (0);
	pick_strat(data, len, disorder);
	if (bench)
		display_bench(disorder, data, 4);
	free(arr);
	free_data(data);
	return (1);
}
