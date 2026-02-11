/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 10:27:52 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/31 21:32:01 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_table(char **table)
{
	int	i;

	i = 0;
	while (table[i])
		free(table[i++]);
	free(table);
}

t_node	*fill_stack(char **table, t_node *stack_a)
{
	int		j;
	long	val;

	j = 0;
	while (table[j])
	{
		val = ft_atoi(table[j]);
		if (val == 2147483649)
		{
			to_free(stack_a);
			free_table(table);
			return (NULL);
		}
		stack_a = add_to_list((int)val, stack_a);
		if (stack_a == NULL)
		{
			free_table(table);
			return (NULL);
		}
		j++;
	}
	free_table(table);
	return (stack_a);
}

int	check_args(char **argv)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if ((check_syntax(argv[i]) == 0))
			return (0);
		i++;
	}
	return (1);
}

t_node	*parsing(char **argv)
{
	int		i;
	char	**table;
	t_node	*stack_a;

	stack_a = NULL;
	if (!check_args(argv))
		return (NULL);
	i = 1;
	while (argv[i])
	{
		table = ft_split(argv[i]);
		if (table == NULL)
		{
			to_free(stack_a);
			return (NULL);
		}
		stack_a = fill_stack(table, stack_a);
		if (stack_a == NULL)
			return (NULL);
		i++;
	}
	return (stack_a);
}
