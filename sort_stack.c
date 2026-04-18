/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:36 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 16:02:31 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_and_rotate(t_stack **stack_a, t_stack **stack_b, char **output)
{
	push_to(stack_a, stack_b);
	*output = ft_strjoin(*output, "pb\n");
	rotate(stack_b);
	*output = ft_strjoin(*output, "rb\n");
}

void	sort_b(t_stack **stack_a, t_stack **stack_b, char **output)
{
	while (*stack_b)
	{
		move_max_to_top_b(stack_b, output);
		push_to(stack_b, stack_a);
		*output = ft_strjoin(*output, "pa\n");
	}
}

void	do_else(t_stack **stack_a, char **output, int *pushed)
{
	rotate(stack_a);
	*output = ft_strjoin(*output, "ra\n");
	(*pushed)--;
}

void	sort_big(t_stack **stack_a, t_stack **stack_b, int size, char **output)
{
	int	chunk;
	int	pushed;
	int	limit;

	chunk = 15;
	if (size > 100)
		chunk = 30;
	pushed = 0;
	limit = chunk;
	while (*stack_a)
	{
		if ((*stack_a)->a < pushed)
			push_and_rotate(stack_a, stack_b, output);
		else if ((*stack_a)->a <= limit)
		{
			push_to(stack_a, stack_b);
			*output = ft_strjoin(*output, "pb\n");
			limit = pushed + chunk;
		}
		else
			do_else(stack_a, output, &pushed);
		pushed++;
	}
	sort_b(stack_a, stack_b, output);
}

char	*sort_stack(t_stack **stack_a, t_stack **stack_b, char **output)
{
	int	size;

	if (!stack_a || !*stack_a)
		return (NULL);
	size = stack_size(*stack_a);
	if (size <= 3)
		sort_three(stack_a, size, output);
	else if (size <= 5)
		sort_five(stack_a, stack_b, output);
	else
		sort_big(stack_a, stack_b, size, output);
	return (*output);
}
