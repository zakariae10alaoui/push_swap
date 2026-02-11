/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotation.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 23:17:11 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/03 19:33:23 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotation(t_node **stack_x)
{
	t_node	*temp;
	t_node	*temp2;

	if ((*stack_x)->next == NULL || *stack_x == NULL)
		return ;
	temp = *stack_x;
	temp2 = (*stack_x)->next;
	while (temp->next)
		temp = temp->next;
	temp->next = *stack_x;
	(*stack_x)->next = NULL;
	*stack_x = temp2;
	temp = *stack_x;
}

void	ra(t_node **stack_a)
{
	rotation(stack_a);
	write(1, "ra\n", 3);
}

void	rb(t_node **stack_b)
{
	rotation(stack_b);
	write(1, "rb\n", 3);
}

void	rr(t_node **stack_a, t_node **stack_b)
{
	rotation(stack_a);
	rotation(stack_b);
	write(1, "rr\n", 3);
}
