/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:59:33 by asoumare          #+#    #+#             */
/*   Updated: 2024/03/06 18:31:06 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_list	*next;
}					t_list;

/* Initialization */

t_list				*fill_list_values(int ac, char **av);
void				assign_index(t_list *list_a, int ac);

/* Sorting Algorithms */

int					is_sorted(t_list *list);
void				three_sort(t_list **list);
void				sort(t_list **list_a, t_list **list_b);

/* Position */

int					get_lowest_index_position(t_list **list);
void				get_target_position(t_list **list_a, t_list **list_b);

/* Cost */

void				get_cost(t_list **list_a, t_list **list_b);
void				do_cheapest_move(t_list **list_a, t_list **list_b);

/* Calculate Move */

void				do_move(t_list **a, t_list **b, int cost_a, int cost_b);

/* Operations */

void				do_pa(t_list **list_a, t_list **list_b);
void				do_pb(t_list **list_a, t_list **list_b);
void				do_sa(t_list **list_a);
void				do_sb(t_list **list_b);
void				do_ss(t_list **list_a, t_list **list_b);
void				do_ra(t_list **list_a);
void				do_rb(t_list **list_b);
void				do_rr(t_list **list_a, t_list **list_b);
void				do_rrr(t_list **list_a, t_list **list_b);
void				do_rra(t_list **list_a);
void				do_rrb(t_list **list_b);

/* list Functions */

t_list				*get_list_bottom(t_list *list);
t_list				*get_list_before_bottom(t_list *list);
t_list				*list_new(int value);
void				list_add_bottom(t_list **list, t_list *new);
int					get_list_size(t_list *list);

/* Utils */

void				free_list(t_list **list);
long int			ft_atoi(const char *str);
char				**ft_split(char const *s, char c);
void				ft_putstr(char *str);
int					nb_abs(int nb);

/* Error */

void				error(t_list **list_a, t_list **list_b);

/* Input Check */

size_t				ft_count_words(char **words);
int					is_correct_input(char **av);
int					is_digit(char c);
int					is_sign(char c);
int					nbstr_cmp(const char *s1, const char *s2);

#endif