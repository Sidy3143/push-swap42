/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:03:29 by sindiaye          #+#    #+#             */
/*   Updated: 2026/11/27 18:16:15 by sindiaye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"

long    ft_atol(char *str)
{
    int		i;
	int		sign;
	long	resultat;

	i = 0;
	resultat = 0;
	sign = 1;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'
		|| str[i] == '\f' || str[i] == '\v' || str[i] == '\r')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while ('0' <= str[i] && str[i] <= '9')
	{
		resultat = (resultat * 10) + (str[i] - '0');
		i++;
	}
	return (sign * resultat);
}

int *parse_numbers(int argc, char **argv)
{
    int i;
    int j;
    int k;
    int num_len;
    int *numbers;
    char    **tokens;

    i = 1;
    while (argv[i])
    {
        num_len += ft_strlen(argv[i]);
        i++;
    }
    numbers = malloc(num_len * sizeof(int));
    if (!numbers)
        return (NULL);
    i = 1;
    while (argv[i])
    {
        tokens = ft_split(argv[i], ' ');
        j = 0;
        while (tokens[j])
        {
            if (is_valid_number(tokens[j]) && is_valid_int(tokens[j]))
                numbers[k++] = (int)tokens[j++];
        }
    }
    return (numbers);
}

