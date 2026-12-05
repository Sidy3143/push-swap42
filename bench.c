/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:17:33 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/03 14:22:49 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "stack.h"

static void	write_disorder(int disorder)
{
	char	c;

	write(2, "[bench] disorder:  ", 19);
	if (disorder > 9999)
	{
		c = disorder / 10000 + '0';
		write(2, &c, 1);
	}
	if (disorder > 999)
	{
		c = (disorder / 1000) % 10 + '0';
		write(2, &c, 1);
	}
	c = (disorder / 100) % 10 + '0';
	write(2, &c, 1);
	write(2, ".", 1);
	c = (disorder / 10) % 10 + '0';
	write(2, &c, 1);
	c = disorder % 10 + '0';
	write(2, &c, 1);
	write(2, "%\n", 2);
}

// strategy is 1, 2, 3 or 4 for simple, medium, complex or adaptive
static void	write_strategy(int disorder, int strategy)
{
	write(2, "[bench] strategy:  ", 19);
	if (strategy == 1)
		write(2, "Simple / O(n²)\n", 16);
	if (strategy == 2)
		write(2, "Medium / O(n√n)\n", 18);
	if (strategy == 3)
		write(2, "Complex / O(nlog(n))\n", 21);
	if (strategy == 4)
	{
		write(2, "Adaptive / ", 11);
		if (disorder < 2000)
			write(2, "O(n²)\n", 7);
		else if (disorder < 5000)
			write(2, "O(n√n)\n", 9);
		else
			write(2, "O(nlog(n))\n", 11);
	}
}

static void	put_numberr(int nb)
{
	char	c;

	c = nb % 10 + '0';
	if (nb > 9)
		put_numberr(nb / 10);
	write(2, &c, 1);
}

static void	write_ops(t_data *data)
{
	write(2, "[bench] total_ops:  ", 20);
	put_numberr(data->sa + data->sb + data->ss + data->pa + data->pb
		+ data->ra + data->rb + data->rr + data->rra + data->rrb + data->rrr);
	write(2, "\n[bench] sa:  ", 14);
	put_numberr(data->sa);
	write(2, "  sb:  ", 7);
	put_numberr(data->sb);
	write(2, "  ss:  ", 7);
	put_numberr(data->ss);
	write(2, "  pa:  ", 7);
	put_numberr(data->pa);
	write(2, "  pb:  ", 7);
	put_numberr(data->pb);
	write(2, "\n[bench] ra:  ", 14);
	put_numberr(data->ra);
	write(2, "  rb:  ", 7);
	put_numberr(data->rb);
	write(2, "  rr:  ", 7);
	put_numberr(data->rr);
	write(2, "  rra:  ", 8);
	put_numberr(data->rra);
	write(2, "  rrb:  ", 8);
	put_numberr(data->rrb);
	write(2, "  rrr:  ", 8);
	put_numberr(data->rrr);
}

void	display_bench(int disorder, t_data *data, int strategy)
{
	write_disorder(disorder);
	write_strategy(disorder, strategy);
	write_ops(data);
	write(2, "\n", 1);
}
