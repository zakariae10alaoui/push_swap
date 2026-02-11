/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_back_to_a.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 19:15:10 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/31 23:07:19 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_position(t_node *stack_b, int to_find)
{
	int	pos;

	pos = 0;
	while (stack_b)
	{
		if (stack_b->index == to_find)
			return (pos);
		pos++;
		stack_b = stack_b->next;
	}
	return (-1);
}

void	push_back_to_a(t_node **stack_a, t_node **stack_b, int size)
{
	int	pos;
	int	current_max;
	int	current_size;

	current_size = size - 1;
	current_max = size - 1;
	while (*stack_b)
	{
		pos = find_position(*stack_b, current_max);
		while ((*stack_b)->index != current_max)
		{
			if (pos < current_size / 2)
				rb(stack_b);
			else
				rrb(stack_b);
		}
		pa(stack_a, stack_b);
		current_max--;
		current_size--;
	}
}
