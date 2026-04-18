/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 16:03:57 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 16:06:30 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_more(t_stack **a, char **output)
{
	if ((*a)->a > (*a)->next->a && (*a)->next->a < (*a)->next->next->a
		&& (*a)->a > (*a)->next->next->a)
	{
		rotate(a);
		*output = ft_strjoin(*output, "ra\n");
	}
	else if ((*a)->a < (*a)->next->a && (*a)->next->a > (*a)->next->next->a
		&& (*a)->a < (*a)->next->next->a)
	{
		swap(a);
		*output = ft_strjoin(*output, "sa\n");
		rotate(a);
		*output = ft_strjoin(*output, "ra\n");
	}
	else if ((*a)->a < (*a)->next->a && (*a)->next->a > (*a)->next->next->a
		&& (*a)->a > (*a)->next->next->a)
	{
		reverse_rotate(a);
		*output = ft_strjoin(*output, "rra\n");
	}
}

void	sort_three(t_stack **a, int argc, char **output)
{
	if (!a || !*a || !(*a)->next)
		return ;
	if (argc == 2 && (*a)->a > (*a)->next->a)
	{
		swap(a);
		*output = ft_strjoin(*output, "sa\n");
		return ;
	}
	if ((*a)->a > (*a)->next->a && (*a)->next->a < (*a)->next->next->a
		&& (*a)->a < (*a)->next->next->a)
	{
		swap(a);
		*output = ft_strjoin(*output, "sa\n");
	}
	else if ((*a)->a > (*a)->next->a && (*a)->next->a > (*a)->next->next->a)
	{
		swap(a);
		*output = ft_strjoin(*output, "sa\n");
		reverse_rotate(a);
		*output = ft_strjoin(*output, "rra\n");
	}
	else
		sort_more(a, output);
}
