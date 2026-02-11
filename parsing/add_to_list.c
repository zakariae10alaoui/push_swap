/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_to_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 17:48:36 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/23 07:47:58 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	to_free(t_node *head)
{
	t_node	*temp;

	while (head)
	{
		temp = head->next;
		free(head);
		head = temp;
	}
}

int	check_duplicate(int number, t_node *head)
{
	while (head)
	{
		if (head->value == number)
		{
			return (0);
		}
		head = head->next;
	}
	return (1);
}

t_node	*add_to_back(t_node *new_node, t_node *head)
{
	t_node	*temp;

	temp = head;
	if (head == NULL)
	{
		head = new_node;
		return (head);
	}
	while (temp->next)
	{
		temp = temp->next;
	}
	temp->next = new_node;
	return (head);
}

t_node	*add_to_list(int number, t_node *head)
{
	t_node	*new_node;

	if (!(check_duplicate(number, head)))
	{
		to_free(head);
		return (NULL);
	}
	new_node = malloc(sizeof(t_node));
	if (new_node == NULL)
	{
		to_free(head);
		return (NULL);
	}
	new_node->value = number;
	new_node->index = -1;
	new_node->next = NULL;
	head = add_to_back(new_node, head);
	return (head);
}
