/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:31:49 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 14:32:58 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 != *s2)
			return (*s1 - *s2);
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

static int	get_option(char *str)
{
	if (is_valid_number(str))
		return (0);
	if (!ft_strcmp("--bench", str))
		return (1);
	if (!ft_strcmp("--simple", str))
		return (2);
	if (!ft_strcmp("--medium", str))
		return (4);
	if (!ft_strcmp("--complex", str))
		return (6);
	if (!ft_strcmp("--adaptive", str))
		return (8);
	return (-1);
}

int	exit_free(char **tokens)
{
	free_arr(tokens);
	return (0);
}

static int	parse_options_one_token(char *arg, int *option_key, int *bench)
{
	int		opt;
	int		i;
	char	**tokens;

	tokens = ft_split(arg, ' ');
	if (!tokens)
		return (exit_free(tokens));
	opt = 0;
	i = 0;
	while (tokens[i])
	{
		opt = get_option(tokens[i]);
		if (opt == -1)
			return (exit_free(tokens));
		if (opt == 1)
			(*bench) = 1;
		else if (opt > 1 && (*option_key) > 1 && (*option_key) != opt)
			return (exit_free(tokens));
		else if (opt != 0)
			(*option_key) = opt;
		i++;
	}
	free_arr(tokens);
	return (1);
}

int	parse_options(char **argv)
{
	int	bench;
	int	option_key;

	bench = 0;
	option_key = 0;
	while (*(++argv))
	{
		if (!parse_options_one_token(*argv, &option_key, &bench))
			return (-1);
	}
	return (option_key + bench);
}
