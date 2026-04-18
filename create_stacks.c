/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stacks.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:24 by saecker           #+#    #+#             */
/*   Updated: 2026/04/12 15:18:17 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_empty_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (0);
	stack->a = 0;
	stack->next = NULL;
	return (stack);
}

int	create_loop(t_stack *stack, int argc, char **argv, int *i)
{
	t_stack	*new_node;
	t_stack	*current;

	current = stack;
	while (*i < argc)
	{
		new_node = malloc(sizeof(t_stack));
		if (!new_node)
			return (0);
		new_node->a = ft_atoi(argv[*i]);
		new_node->next = NULL;
		current->next = new_node;
		current = current->next;
		(*i)++;
	}
	return (1);
}

t_stack	*create_stack(int argc, char **argv)
{
	t_stack	*stack;
	int		i;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (0);
	stack->a = ft_atoi(argv[0]);
	stack->next = 0;
	i = 1;
	if (!create_loop(stack, argc, argv, &i))
	{
		free_stack(stack);
		return (0);
	}
	return (stack);
}

int	check_list(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->a > stack->next->a)
			return (1);
		stack = stack->next;
	}
	return (0);
}
