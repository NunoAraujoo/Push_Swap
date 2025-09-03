/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 10:45:19 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/03 14:24:34 by ntomas-g         ###   ########.fr       */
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
		num = atol(array[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (ft_printf("Number overflow.\n"), 0);
		list_init(a, (int)num);
		i++;
	}
	if(!check_dup(a))
		return (ft_printf("Repeated numbers.\n"), 0);
	return (n);
}

int check_args(char **av, t_stack **a)
{
	int		i;
	int		n;
	char	**array;

	i = 0;
	n = 0;
	while (av[1][i])
	{
		while (av[1][i] == ' ')
			i++;
		if ((av[1][i] == '-' || av[1][i] == '+')
			&& ft_isdigit(av[1][i + 1]))
			i++;
		if (ft_isdigit(av[1][i]))
			n++;
		while (av[1][i] >= '0' && av[1][i] <= '9')
			i++;
		if ((av[1][i] < '0' || av[1][i] > '9') && (av[1][i] != ' ' && av[1][i]))
			return (ft_printf("Invalid characters.\n"), 0);
	}
	array = ft_split(av[1], ' ');
	if (!check_minmax(array, n, a))
		return (0);
	return (free_array(array, n), n);
}
int	parsing(int argc, char **argv, t_stack **a)
{
	if (argc == 2 && argv[1][0])
		return (check_args(argv, a));
	/* if (argc > 2)
		return (check_num(argc, argv, a)); */
	return (0);
}

/* int	check_parse(int argc, char **argv, t_stack **a)
{
	if (!check_dup)
		return (free_list(a), 0);
	if (!check_minmax)
		return (free_list(a), 0);
	if (!check_order)
		return (free_list(a), 0);
	return (1);
} */


