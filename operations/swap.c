/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 10:48:23 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/03 19:33:10 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_node **stack_x)
{
	t_node	*temp;
	t_node	*temp2;

	if ((*stack_x)->next == NULL || *stack_x == NULL)
		return ;
	temp = *stack_x;
	temp2 = (*stack_x)->next;
	temp->next = temp2->next;
	temp2->next = *stack_x;
	*stack_x = temp2;
}

void	sa(t_node **stack_a)
{
	swap(stack_a);
	write(1, "sa\n", 3);
}

void	sb(t_node **stack_b)
{
	swap(stack_b);
	write(1, "sb\n", 3);
}

void	ss(t_node **stack_a, t_node **stack_b)
{
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", 3);
}
