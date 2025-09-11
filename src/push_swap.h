/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ntomas-g <ntomas-g@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 10:25:30 by ntomas-g          #+#    #+#             */
/*   Updated: 2025/09/11 14:30:41 by ntomas-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "../libft/libft.h"
# include "../printf/ft_printf.h"

typedef struct s_stack
{
	int				number;
	int				index;
	struct s_stack	*next;
}	t_stack;

void	free_list(t_stack *a);
int		check_parse(int argc, char **argv, t_stack **a);
int		check_order(t_stack **stack);
void	free_array(char	**array, int n);
int		parsing(int argc, char **argv, t_stack **a);
int		check_dup(t_stack **a);
void	list_init(t_stack **a, int num);
char	**copy_argv(int ac, char **av, char **array);
int		get_min(t_stack **stack);
int		position_min(t_stack **stack, int min);
void	miniarg(t_stack **a, t_stack **b, int size);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	radix(t_stack **a, t_stack **b, int size);
int		num_counting(char *array);

#endif