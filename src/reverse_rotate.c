/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:58:46 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:43:11 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate_param(t_list **list)
{
	t_list	*tmp;
	t_list	*tail;
	t_list	*before_tail;

	tail = get_list_bottom(*list);
	before_tail = get_list_before_bottom(*list);
	tmp = *list;
	*list = tail;
	(*list)->next = tmp;
	before_tail->next = NULL;
}

void	do_rra(t_list **list_a)
{
	rev_rotate_param(list_a);
	ft_putstr("rra\n");
}

void	do_rrb(t_list **list_b)
{
	rev_rotate_param(list_b);
	ft_putstr("rrb\n");
}

void	do_rrr(t_list **list_a, t_list **list_b)
{
	rev_rotate_param(list_a);
	rev_rotate_param(list_b);
	ft_putstr("rrr\n");
}
