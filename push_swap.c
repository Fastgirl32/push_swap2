/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:28 by saecker           #+#    #+#             */
/*   Updated: 2026/04/12 15:21:20 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*remove_pbpa(char *s, int i)
{
	char	*new;
	int		j;
	int		len;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	if (len < 6)
		return (s);
	j = -1;
	new = malloc(sizeof(char) * (len - 5));
	if (!new)
		return (s);
	while (++j < i)
		new[j] = s[j];
	i += 6;
	while (s[i] != '\0')
	{
		new[j] = s[i];
		i++;
		j++;
	}
	free(s);
	new[j] = '\0';
	return (new);
}

char	*correct_output(char *s)
{
	int	i;

	if (!s)
		return (NULL);
	i = -1;
	while (s[++i + 4] != '\0')
	{
		if (s[i] == 'p' && s[i + 1] == 'a')
		{
			if (s[i + 3] == 'p' && s[i + 4] == 'b')
			{
				s = remove_pbpa(s, i);
				i = 0;
			}
		}
		else if (s[i] == 'p' && s[i + 1] == 'b')
		{
			if (s[i + 3] == 'p' && s[i + 4] == 'a')
			{
				s = remove_pbpa(s, i);
				i = 0;
			}
		}
	}
	return (s);
}

static int	init_stack_a(int argc, char **argv, t_stack **stack_a)
{
	if (argc < 2)
		return (0);
	if (!check_args(argc, argv))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	*stack_a = create_stack(argc - 1, argv + 1);
	if (!*stack_a)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (check_list(*stack_a) == 0)
	{
		free_stack(*stack_a);
		return (0);
	}
	return (1);
}

static void	run_sort(t_stack **stack_a, t_stack **stack_b, char **output)
{
	t_stack	*indexed;

	indexed = make_indexed(*stack_a);
	if (!indexed)
	{
		free_stack(*stack_a);
		*stack_a = NULL;
		return ;
	}
	*stack_a = indexed;
	*output = sort_stack(stack_a, stack_b, output);
	if (!*output)
		return ;
	*output = correct_output(*output);
	if (!*output)
		return ;
	write(1, *output, ft_strlen(*output));
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	char	*output;

	output = NULL;
	stack_b = NULL;
	if (!init_stack_a(argc, argv, &stack_a))
		return (0);
	run_sort(&stack_a, &stack_b, &output);
	free(output);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
