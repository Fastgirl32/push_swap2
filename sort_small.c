/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:55:16 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 16:03:14 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_pos(t_stack *stack)
{
	int		pos;
	int		max_pos;
	long	max;

	if (!stack)
		return (0);
	max = stack->a;
	max_pos = 0;
	pos = 0;
	while (stack)
	{
		if (stack->a > max)
		{
			max = stack->a;
			max_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (max_pos);
}

int	find_min_pos(t_stack *stack)
{
	int		pos;
	int		min_pos;
	long	min;

	if (!stack)
		return (0);
	min = stack->a;
	min_pos = 0;
	pos = 0;
	while (stack)
	{
		if (stack->a < min)
		{
			min = stack->a;
			min_pos = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (min_pos);
}

void	move_min_to_top_a(t_stack **stack_a, char **output)
{
	int	pos;
	int	size;

	pos = find_min_pos(*stack_a);
	size = stack_size(*stack_a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
		{
			rotate(stack_a);
			*output = ft_strjoin(*output, "ra\n");
		}
	}
	else
	{
		while (pos++ < size)
		{
			reverse_rotate(stack_a);
			*output = ft_strjoin(*output, "rra\n");
		}
	}
}

void	move_max_to_top_b(t_stack **stack_b, char **output)
{
	int	pos;
	int	size;

	pos = find_max_pos(*stack_b);
	size = stack_size(*stack_b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
		{
			rotate(stack_b);
			*output = ft_strjoin(*output, "rb\n");
		}
	}
	else
	{
		while (pos++ < size)
		{
			reverse_rotate(stack_b);
			*output = ft_strjoin(*output, "rrb\n");
		}
	}
}

void	sort_five(t_stack **a, t_stack **b, char **output)
{
	while (stack_size(*a) > 3)
	{
		move_min_to_top_a(a, output);
		push_to(a, b);
		*output = ft_strjoin(*output, "pb\n");
	}
	sort_three(a, stack_size(*a), output);
	while (*b)
	{
		push_to(b, a);
		*output = ft_strjoin(*output, "pa\n");
	}
	if (check_list(*a))
	{
		swap(a);
		*output = ft_strjoin(*output, "sa\n");
	}
}
