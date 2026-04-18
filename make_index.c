/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_index.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:52:33 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 15:45:01 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	get_index(t_stack *stack, long value)
{
	long	index;

	index = 0;
	while (stack)
	{
		if (stack->a < value)
			index++;
		stack = stack->next;
	}
	return (index);
}

int	append_index_node(t_stack **index_stack, long index)
{
	t_stack	*new_node;
	t_stack	*last;

	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		return (0);
	new_node->a = index;
	new_node->next = NULL;
	if (!*index_stack)
		*index_stack = new_node;
	else
	{
		last = *index_stack;
		while (last->next)
			last = last->next;
		last->next = new_node;
	}
	return (1);
}

t_stack	*make_indexed(t_stack *stack)
{
	t_stack	*current;
	t_stack	*index_stack;

	index_stack = NULL;
	current = stack;
	while (current)
	{
		if (!append_index_node(&index_stack, get_index(stack, current->a)))
		{
			free_stack(index_stack);
			return (0);
		}
		current = current->next;
	}
	free_stack(stack);
	return (index_stack);
}
