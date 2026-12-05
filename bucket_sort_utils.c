/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:52:58 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 16:12:03 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	n;

	n = 0;
	while (n * n < nb)
		n++;
	return (n - 1);
}

int	nb_buckets(int len)
{
	return ((len + ft_sqrt(len) - 1) / ft_sqrt(len));
}
