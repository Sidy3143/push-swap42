/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:55:17 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/02 17:55:36 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	compute_disorder(int *arr, int len)
{
	long long unsigned	mistakes;
	int					i;
	int					j;

	if (len <= 1)
		return (0);
	i = 0;
	mistakes = 0;
	while (i < len)
	{
		j = i + 1;
		while (j < len)
		{
			if (arr[i] > arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return ((mistakes * 100000 / (len * (len - 1) / 2) + 5) / 10);
}
