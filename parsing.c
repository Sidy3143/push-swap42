/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:03:29 by sindiaye          #+#    #+#             */
/*   Updated: 2026/12/04 16:33:37 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"

long	ft_atol(char *str)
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

void	free_arr(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

int	ft_num_len(char **argv)
{
	int		i;
	int		j;
	int		num_len;
	char	**tokens;

	i = 1;
	num_len = 0;
	while (argv[i])
	{
		tokens = ft_split(argv[i], ' ');
		if (!tokens)
			return (-1);
		j = 0;
		while (tokens[j])
			if (is_valid_number(tokens[j++]))
				num_len++;
		i++;
		free_arr(tokens);
	}
	return (num_len);
}

int	fill_numbers(char *arg, int *numbers, int *k)
{
	char	**tokens;
	int		j;

	tokens = ft_split(arg, ' ');
	if (!tokens)
		return (0);
	j = 0;
	while (tokens[j])
	{
		if (is_valid_number(tokens[j]))
		{
			numbers[*k] = (int)ft_atol(tokens[j]);
			(*k)++;
		}
		j++;
	}
	free_arr(tokens);
	return (1);
}

int	*parse_numbers(char **argv)
{
	int		k;
	int		i;
	int		*numbers;
	int		num_len;

	num_len = ft_num_len(argv);
	if (num_len == -1)
		return (NULL);
	numbers = malloc(num_len * sizeof(int));
	if (!numbers)
		return (NULL);
	i = 1;
	k = 0;
	while (argv[i])
	{
		if (!fill_numbers(argv[i], numbers, &k))
		{
			free(numbers);
			return (0);
		}
		i++;
	}
	return (numbers);
}

/*int main(int argc, char **argv)
{
    (void)argc;
    int *numbers;
    //int i;
    int len;

    len = ft_num_len(argv);
    numbers = parse_numbers(argv);
    if (!numbers)
    {
        return (0);
    }
    complex_sort(numbers, len);
    // i = 0;
    // while (i < ft_num_len(argv))
    // {
    //     ft_printf("%d\n", numbers[i]);
    //     i++;
    // }
}*/
