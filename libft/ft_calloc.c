/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sindiaye <sindiaye@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:07:52 by sindiaye          #+#    #+#             */
/*   Updated: 2026/11/13 14:51:30 by sindiaye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t n, size_t size)
{
	size_t			total_size;
	size_t			i;
	unsigned char	*p;

	if (n > 0 && (size > SIZE_MAX / n))
	{
		return (NULL);
	}
	total_size = n * size;
	if (total_size == 0)
		total_size = 1;
	p = malloc(total_size);
	if (!p)
		return (NULL);
	i = 0;
	while (i < total_size)
	{
		p[i] = 0;
		i++;
	}
	return (p);
}
/*
int main(void)
{
    size_t  i;
    int     *numbers;
    char    *str;
    int     *empty;

    printf("=== TEST 1: Allocation normale ===\n");
    numbers = ft_calloc(5, sizeof(int));
    if (!numbers)
        return (printf("Allocation failed\n"), 1);

    for (i = 0; i < 5; i++)
        printf("numbers[%zu] = %d\n", i, numbers[i]);

    free(numbers);

    printf("\n=== TEST 2: Tableau de caracteres ===\n");
    str = ft_calloc(10, sizeof(char));
    if (!str)
        return (printf("Allocation failed\n"), 1);

    for (i = 0; i < 10; i++)
        printf("str[%zu] = %d\n", i, str[i]);

    free(str);

    printf("\n=== TEST 3: Allocation de 0 elements ===\n");
    empty = ft_calloc(0, sizeof(int));
    printf("ft_calloc(0, sizeof(int)) = %p\n", empty);
    free(empty);

    printf("\n=== TEST 4: Overflow ===\n");
    empty = ft_calloc((size_t)-1, sizeof(int));
    printf("ft_calloc(SIZE_MAX, sizeof(int)) = %p\n", (void *)empty);
    free(empty);

    printf("\n=== TESTS TERMINES ===\n");
    return (0);
}
*/