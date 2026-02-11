/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_to_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 21:20:50 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/30 22:50:17 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_to_b(t_node **stack_a, t_node **stack_b, int range)
{
	int	counter;

	counter = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= counter)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
			counter++;
		}
		else if ((*stack_a)->index > counter && (*stack_a)->index <= range
			+ counter)
		{
			pb(stack_a, stack_b);
			counter++;
		}
		else
		{
			ra(stack_a);
		}
	}
}
