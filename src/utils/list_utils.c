/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 13:29:36 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/03 15:26:14 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	list_init(t_stack **a, int num)
{
	t_stack	*new_node;
	t_stack	*last;
	
	new_node = malloc(sizeof(t_stack));
	if (!new_node)
	{
		free(a);
		return ;
	}
	new_node->number = num;
	new_node->next = NULL;
	last = *a;
	if (*a == NULL)
	{
		*a = new_node;
		return ;
	}
	while (last->next != NULL)
		last = last->next;
	last->next = new_node;
}