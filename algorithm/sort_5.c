/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/30 14:25:52 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/04 15:25:02 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_5(t_node **stack_a, t_node **stack_b, int size)
{
	int	pos;
	int	min;

	min = 0;
	while (size > 3)
	{
		while ((*stack_a)->index != min)
		{
			pos = find_position(*stack_a, min);
			if (pos <= size / 2)
				ra(stack_a);
			else
				rra(stack_a);
		}
		pb(stack_a, stack_b);
		min++;
		size--;
	}
	sort_3(stack_a);
	while (*stack_b)
		pa(stack_a, stack_b);
}
