/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 10:45:19 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/16 12:11:23 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_minmax(char **array, int n, t_stack **a)
{
	int		i;
	long	num;

	i = 0;
	num = 0;
	while (i < n)
	{
		if (num_counting(array[i]))
			return (free_array(array, n), free_list(*a),
				write(2, "Error\n", 6), 0);
		num = atol(array[i]);
		if (num > INT_MAX || num < INT_MIN)
		{
			if (i > 0)
				free_list(*a);
			return (free_array(array, n), write(2, "Error\n", 6), 0);
		}
		list_init(a, (int)num);
		i++;
	}
	if (!check_dup(a))
		return (free_array(array, n), free_list(*a), write(2, "Error\n", 6), 0);
	free_array(array, n);
	return (n);
}

int	check_args(char **av)
{
	int		i;
	int		n;

	i = 0;
	n = 0;
	while (av[1][i])
	{
		while (av[1][i] == ' ')
			i++;
		if (ft_isdigit(av[1][i]))
			n++;
		if (((av[1][i] == '-') || (av[1][i] == '+'))
			&& ft_isdigit(av[1][i + 1]))
		{
			i++;
			n++;
		}
		if (((!ft_isdigit(av[1][i])) && av[1][i] != ' ') && av[1][i])
			return (write(2, "Error\n", 6), 0);
		while (av[1][i] != ' ' && av[1][i])
			i++;
	}
	return (n);
}

int	check_num(int n, char **argv, t_stack **a)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = 0;
		while (argv[i][j])
		{
			if (((argv[i][j] == '-') || (argv[i][j] == '+'))
			&& ft_isdigit(argv[i][j + 1]))
				j++;
			if (argv[i][j] < '0' || argv[i][j] > '9')
			{
				free_array(argv, n);
				return (write(2, "Error\n", 6), 0);
			}
			j++;
		}
		i++;
	}
	return (check_minmax(argv, n, a));
}

int	parsing(int argc, char **argv, t_stack **a)
{
	char	**array;
	int		n;

	n = 0;
	array = NULL;
	if (argc == 2 && argv[1][0])
	{
		n = check_args(argv);
		if (n > 0)
			array = ft_split(argv[1], ' ');
		return (check_num(n, array, a));
	}
	if (argc > 2)
	{
		array = copy_argv(argc, argv, array);
		return (check_num(argc - 1, array, a));
	}
	return (0);
}
