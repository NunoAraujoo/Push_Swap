/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 11:55:32 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/03 12:02:31 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_list(t_stack **a)
{
	t_stack	*temp;

	temp = *a;
	while (temp)
	{
		*a = temp->next;
		free(temp);
		temp = *a;
	}
}

void	free_array(char	**array, int n)
{
	int	i;

	i = 0;
	if (array)
	{
		while (i < n)
		{
			free(array[i]);
			i++;
		}
		free(array);
	}
}