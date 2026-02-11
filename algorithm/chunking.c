/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 17:23:38 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/01 20:59:12 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	chunking(t_node **stack_a, t_node **stack_b)
{
	int	size;
	int	range;

	size = count_stack(*stack_a);
	*stack_a = indexing(*stack_a, size);
	if (size <= 1)
		return ;
	else if (size == 2)
		sa(stack_a);
	else if (size == 3)
		sort_3(stack_a);
	else if (size <= 5)
		sort_5(stack_a, stack_b, size);
	else
	{
		if (size <= 100)
			range = 15;
		else if (size <= 500)
			range = 35;
		else
			range = 50;
		push_to_b(stack_a, stack_b, range);
		push_back_to_a(stack_a, stack_b, size);
	}
}
