/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:03:29 by sindiaye          #+#    #+#             */
/*   Updated: 2026/11/30 12:27:01 by sindiaye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "ft_printf.h"
#include "push_swap.h"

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

int ft_num_len(char **argv)
{
    int i;
    int j;
    int num_len;
    char    **tokens;

    i = 1;
    num_len = 0;
    while (argv[i])
    {
        tokens = ft_split(argv[i], ' ');
        j = 0;
        while (tokens[j++])
            num_len++;
        i++;
        ft_free_split(tokens);
    }
    return (num_len);
}

void    ft_free_split(char **tokens)
{
    int i;

    i = 0;
    while (tokens[i])
    {
        free(tokens[i]);
        i++;
    }
    free(tokens);
}

int *parse_numbers(char **argv)
{
    int i;
    int j;
    int k;
    int num_len;
    int *numbers;
    char    **tokens;

    num_len = ft_num_len(argv);
    numbers = malloc(num_len * sizeof(int));
    if (!numbers)
        return (NULL);
    i = 1;
    k = 0;
    while (argv[i])
    {
        tokens = ft_split(argv[i], ' ');
        j = 0;
        while (tokens[j])
        {
            if (is_valid_number(tokens[j]))
                numbers[k++] = (int)ft_atol(tokens[j++]);
            else
            {
                ft_printf("%s\n", "Error");
                return (NULL);
            }
        }
        ft_free_split(tokens);
        i++;
    }
    return (numbers);
}

int main(int argc, char **argv)
{
    (void)argc;
    int *numbers;
    int i;

    //ft_printf("num of numbers: %d\n", ft_num_len(argv));
    numbers = parse_numbers(argv);
    if (!numbers)
    {
        return (0);
    }
    i = 0;
    while (i < ft_num_len(argv))
    {
        ft_printf("%d\n", numbers[i]);
        i++;
    }

    //free
    free(numbers);
}
