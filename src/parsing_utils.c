/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 10:29:08 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/11 15:31:33 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_order(t_stack **a)
{
	t_stack	*temp;

	temp = *a;
	while (temp->next)
	{
		if (temp->number > temp->next->number)
			return (0);
		temp = temp->next;
	}
	return (free_list(*a), 1);
}

int	check_dup(t_stack **a)
{
	t_stack	*start;
	t_stack	*next;

	start = *a;
	while (start)
	{
		next = start->next;
		while (next)
		{
			if (next->number == start->number)
				return (0);
			next = next->next;
		}
		start = start->next;
	}
	return (1);
}

char	**copy_argv(int argc, char **argv, char **array)
{
	int	i;

	i = 0;
	array = malloc(argc * sizeof(char *));
	if (!array)
		return (NULL);
	while (i < argc - 1)
	{
		array[i] = ft_strdup(argv[i + 1]);
		if (!array[i])
			return (free_array(array, i), NULL);
		i++;
	}
	array[i] = NULL;
	return (array);
}

int	num_counting(char *array)
{
	int	counter;

	counter = 0;
	while (*array)
	{
		if (*array == '-' || *array == '+')
			array++;
		counter++;
		array++;
	}
	if (counter > 10)
		return (1);
	return (0);
}
