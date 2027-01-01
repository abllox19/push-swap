/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:59:19 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:44:03 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_param(t_list *list)
{
	int	tmp;

	if (list == NULL || list->next == NULL)
		return ;
	tmp = list->value;
	list->value = list->next->value;
	list->next->value = tmp;
	tmp = list->index;
	list->index = list->next->index;
	list->next->index = tmp;
}

void	do_sa(t_list **list_a)
{
	swap_param(*list_a);
	ft_putstr("sa\n");
}

void	do_sb(t_list **list_b)
{
	swap_param(*list_b);
	ft_putstr("sb\n");
}

void	do_ss(t_list **list_a, t_list **list_b)
{
	swap_param(*list_a);
	swap_param(*list_b);
	ft_putstr("ss\n");
}
