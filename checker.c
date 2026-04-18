/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:12 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 15:42:00 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(const char *str)
{
	if (*str == '-' || *str == '+')
		str++;
	if (!*str)
		return (0);
	while (*str)
	{
		if (*str < '0' || *str > '9')
			return (0);
		str++;
	}
	return (1);
}

int	check_order(int argc, char **argv)
{
	int		i;
	int		j;
	long	value;
	long	other;

	i = 1;
	while (i < argc)
	{
		value = ft_atoi(argv[i]);
		j = i + 1;
		while (j < argc)
		{
			other = ft_atoi(argv[j]);
			if (value == other)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	convert_checker(const char *arg, long num, int minus)
{
	while (*arg)
	{
		if (*arg < '0' || *arg > '9')
			return (0);
		num = num * 10 + (*arg - '0');
		if (num > 2147483647 && !minus)
			return (0);
		if (num > 2147483648 && minus)
			return (0);
		arg++;
	}
	return (1);
}

int	check_int_overflow(int argc, char **argv)
{
	int		i;
	int		minus;
	char	*arg;
	long	num;

	i = 1;
	while (i < argc)
	{
		minus = 0;
		arg = argv[i];
		if (*arg == '-')
			minus = 1;
		if (*arg == '-' || *arg == '+')
			arg++;
		if (*arg == '\0')
			return (0);
		num = 0;
		if (convert_checker(arg, num, minus) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	check_args(int argc, char **argv)
{
	int		i;
	char	*arg;

	i = 1;
	while (i < argc)
	{
		arg = argv[i];
		if (!is_valid_number(arg))
			return (0);
		i++;
	}
	if (!check_order(argc, argv))
		return (0);
	if (!check_int_overflow(argc, argv))
		return (0);
	return (1);
}
