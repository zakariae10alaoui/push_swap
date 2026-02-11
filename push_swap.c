/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 09:12:50 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/01 20:49:20 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(char **argv)
{
	t_node	*stack_a;
	t_node	*stack_b;

	stack_b = NULL;
	stack_a = parsing(argv);
	if (stack_a == NULL)
	{
		write(2, "Error\n", 7);
		exit(1);
	}
	else if (check_sorted(stack_a))
	{
		to_free(stack_a);
		exit(0);
	}
	else
	{
		chunking(&stack_a, &stack_b);
		to_free(stack_a);
	}
}
