/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utencils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:40 by saecker           #+#    #+#             */
/*   Updated: 2026/04/12 15:19:59 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_stack	*current;
	t_stack	*temp;

	current = stack;
	while (current)
	{
		temp = current;
		current = current->next;
		free(temp);
	}
}

long	ft_atoi(const char *nptr)
{
	long	sign;
	long	i;
	long	value;

	sign = 1;
	value = 0;
	i = 0;
	while (nptr[i] == 32 || (nptr[i] > 8 && nptr[i] < 14))
		i++;
	if (nptr[i] == 45 || nptr[i] == 43)
	{
		if (nptr[i] == 45)
			sign *= -1;
		i++;
	}
	while (nptr[i] > 47 && nptr[i] < 58)
	{
		value = value * 10 + (nptr[i] - 48);
		i++;
	}
	return (value * sign);
}

int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	ft_strlen(const char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*jstr;
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (!s1)
		jstr = malloc((0 + ft_strlen(s2)) + 1);
	else
		jstr = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!jstr)
	{
		if (s1)
			free(s1);
		return (NULL);
	}
	while (s1 && s1[i])
		jstr[j++] = s1[i++];
	i = 0;
	while (s2[i])
		jstr[j++] = s2[i++];
	jstr[j] = '\0';
	if (s1)
		free(s1);
	return (jstr);
}
