/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 03:05:51 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/30 21:46:54 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotation(t_node **stack_x)
{
	t_node	*temp;
	t_node	*temp2;

	if (*stack_x == NULL || (*stack_x)->next == NULL)
		return ;
	temp = *stack_x;
	while (temp->next)
	{
		temp2 = temp;
		temp = temp->next;
	}
	temp->next = *stack_x;
	temp2->next = NULL;
	*stack_x = temp;
}

void	rra(t_node **stack_a)
{
	reverse_rotation(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(t_node **stack_b)
{
	reverse_rotation(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_node **stack_a, t_node **stack_b)
{
	reverse_rotation(stack_a);
	reverse_rotation(stack_b);
	write(1, "rrr\n", 4);
}
