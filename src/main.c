/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 10:34:26 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/11 15:32:11 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		args;
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	if (argc == 1)
		return (0);
	args = parsing(argc, argv, &a);
	if (!args)
		return (1);
	if (check_order(&a))
		return (0);
	if (args <= 5)
		miniarg(&a, &b, args);
	if (args > 5)
		radix(&a, &b, args);
	if (a)
		free_list(a);
	if (b)
		free_list(b);
	return (0);
}
