/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 11:05:27 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/11 15:31:43 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	index_list(t_stack **a)
{
	t_stack	*i;
	t_stack	*j;
	int		count;

	i = *a;
	while (i)
	{
		j = *a;
		count = 0;
		while (j)
		{
			if (i->number > j->number)
				count++;
			j = j->next;
		}
		i->index = count;
		i = i->next;
	}
}

int	bitsize(int size)
{
	int	bitsize;

	bitsize = 0;
	while ((size >> bitsize) != 0)
		bitsize++;
	return (bitsize);
}

void	radix(t_stack **a, t_stack **b, int size)
{
	t_stack	*temp;
	int		max;
	int		i;
	int		j;

	i = -1;
	index_list(a);
	max = bitsize(size - 1);
	while (++i < max)
	{
		j = 0;
		while (j < size)
		{
			temp = *a;
			if (((temp->index >> i) & 1) == 1)
				ra(a);
			else
				pb(a, b);
			j++;
		}
		while (*b)
			pa(a, b);
	}
}
