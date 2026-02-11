/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 13:09:23 by zel-alao          #+#    #+#             */
/*   Updated: 2026/01/28 20:57:09 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	*ft_print_tab(int start, int i, char *str)
{
	char	*ptr;
	int		j;

	if (!str || i < start)
		return (NULL);
	ptr = malloc(sizeof(char) * ((i - start) + 1));
	if (ptr == NULL)
		return (NULL);
	j = 0;
	while (start < i)
	{
		ptr[j++] = str[start++];
	}
	ptr[j] = '\0';
	return (ptr);
}

void	ft_free(char **tab, int j)
{
	int	i;

	i = 0;
	while (i < j)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

char	**ft_alloc(char **tab, char *str)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (str[i])
		{
			start = i;
			while (str[i] && str[i] != ' ')
				i++;
			tab[j] = ft_print_tab(start, i, str);
			if (!tab[j])
				return (ft_free(tab, j), NULL);
			j++;
		}
	}
	tab[j] = NULL;
	return (tab);
}

char	**ft_split(char *str)
{
	char	**tab;

	tab = malloc((count_words(str) + 1) * sizeof(char *));
	if (tab == NULL)
		return (NULL);
	tab = ft_alloc(tab, str);
	return (tab);
}
