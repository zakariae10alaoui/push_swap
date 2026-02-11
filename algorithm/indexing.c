/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 06:17:00 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/28 20:03:02 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*find_not_indexed(t_node *stack_a)
{
	while (stack_a)
	{
		if (stack_a->index == -1)
		{
			return (stack_a);
		}
		stack_a = stack_a->next;
	}
	return (NULL);
}

t_node	*indexing(t_node *stack_a, int size)
{
	t_node	*min;
	t_node	*temp;
	int		i;

	i = 0;
	while (i < size)
	{
		temp = stack_a;
		min = find_not_indexed(stack_a);
		if (!min)
			break ;
		while (temp)
		{
			if (temp->value < min->value && temp->index == -1)
			{
				min = temp;
			}
			temp = temp->next;
		}
		min->index = i;
		i++;
	}
	return (stack_a);
}
