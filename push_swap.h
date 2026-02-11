/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zel-alao <zel-alao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 09:24:57 by zel-alao          #+#    #+#             */
/*   Updated: 2026/02/04 15:24:41 by zel-alao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

void				push_swap(char **argv);
int					check_syntax(char *str);
int					count_words(char *str);
char				**ft_split(char *str);
long				ft_atoi(char *str);
t_node				*parsing(char **argv);
void				to_free(t_node *head);
t_node				*add_to_list(int number, t_node *head);
void				sa(t_node **stack_a);
void				sb(t_node **stack_b);
void				ss(t_node **stack_a, t_node **stack_b);
void				pa(t_node **stack_a, t_node **stack_b);
void				pb(t_node **stack_a, t_node **stack_b);
void				ra(t_node **stack_a);
void				rb(t_node **stack_b);
void				rr(t_node **stack_a, t_node **stack_b);
void				rra(t_node **stack_a);
void				rrb(t_node **stack_b);
void				rrr(t_node **stack_a, t_node **stack_b);
int					count_stack(t_node *stack_a);
t_node				*indexing(t_node *stack_a, int size);
void				push_to_b(t_node **stack_a, t_node **stack_b, int range);
void				push_back_to_a(t_node **stack_a, t_node **stack_b,
						int size);
void				chunking(t_node **stack_a, t_node **stack_b);
void				sort_3(t_node **stack_a);
int					find_position(t_node *stack_b, int to_find);
void				sort_5(t_node **stack_a, t_node **stack_b, int size);
int					ft_strcmp(const char *s1, const char *s2);
int					check_sorted(t_node *stack_a);
#endif