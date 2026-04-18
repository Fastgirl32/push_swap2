/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saecker <saecker@student.42vienna.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:35:32 by saecker           #+#    #+#             */
/*   Updated: 2026/04/18 16:03:48 by saecker          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <string.h>
# include <unistd.h>

typedef struct s_stack
{
	long			a;
	struct s_stack	*next;
}					t_stack;

int					is_valid_number(const char *str);
int					check_args(int argc, char **argv);
t_stack				*create_stack(int size, char **values);
t_stack				*create_empty_stack(void);
void				free_stack(t_stack *stack);
char				*sort_stack(t_stack **stack_a, t_stack **stack_b,
						char **output);
long				ft_atoi(const char *str);
int					stack_size(t_stack *stack);
int					check_list(t_stack *stack);
void				swap(t_stack **stack);
void				rotate(t_stack **stack);
void				reverse_rotate(t_stack **stack);
void				push_to(t_stack **src, t_stack **dst);
void				push_back(t_stack **a, t_stack **b, char **output);
char				*ft_strjoin(char *s1, char *s2);
int					ft_strlen(const char *s);
void				sort_three(t_stack **a, int argc, char **output);
void				sort_five(t_stack **a, t_stack **b, char **output);
void				sort_big(t_stack **stack_a, t_stack **stack_b, int size,
						char **output);
long				get_index(t_stack *stack, long value);
int					append_index_node(t_stack **index_stack, long index);
t_stack				*make_indexed(t_stack *stack);
void				move_max_to_top_b(t_stack **stack_b, char **output);
void				move_min_to_top_a(t_stack **stack_a, char **output);
int					find_max_pos(t_stack *stack);
int					find_min_pos(t_stack *stack);

#endif
