/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rnejar <rnejar@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:08:00 by rnejar            #+#    #+#             */
/*   Updated: 2026/12/04 16:26:31 by rnejar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_H
# define STACK_H

typedef struct s_dll
{
	int				nb;
	struct s_dll	*next;
	struct s_dll	*prev;
}					t_dll;

typedef struct s_data
{
	t_dll	*head_a;
	t_dll	*head_b;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}			t_data;

int		add_back(t_dll **head, int nb);
void	free_stack(t_dll *head);
t_dll	*init_stack(int *number, int len);
t_data	*init_data(int *number, int len);
void	free_data(t_data *data);

#endif
