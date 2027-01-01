/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:58:52 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:43:25 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_param(t_list **list)
{
	t_list	*tmp;
	t_list	*tail;

	tmp = *list;
	*list = (*list)->next;
	tail = get_list_bottom(*list);
	tmp->next = NULL;
	tail->next = tmp;
}

void	do_ra(t_list **list_a)
{
	rotate_param(list_a);
	ft_putstr("ra\n");
}

void	do_rb(t_list **list_b)
{
	rotate_param(list_b);
	ft_putstr("rb\n");
}

void	do_rr(t_list **list_a, t_list **list_b)
{
	rotate_param(list_a);
	rotate_param(list_b);
	ft_putstr("rr\n");
}
