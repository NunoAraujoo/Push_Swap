/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 10:29:08 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/03 11:33:14 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_order(t_stack **stack)
{
	t_stack *temp;

	temp = *stack;
	while (temp)
	{
		if (temp->next)
			if (temp->number >= temp->next->number)
				return (0);
		temp = temp->next;
	}
	return (1);
}

int	check_dup(t_stack **a)
{
	t_stack *start;
	t_stack *next;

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