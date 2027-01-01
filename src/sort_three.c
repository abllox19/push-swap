/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_trois.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:58:58 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/28 18:38:12 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_highest_index(t_list *list)
{
	int		index;

	index = list->index;
	while (list)
	{
		if (list->index > index)
			index = list->index;
		list = list->next;
	}
	return (index);
}

void	three_sort(t_list **list)
{
	int		highest;

	if (is_sorted(*list))
		return ;
	highest = find_highest_index(*list);
	if ((*list)->index == highest)
		do_ra(list);
	else if ((*list)->next->index == highest)
		do_rra(list);
	if ((*list)->index > (*list)->next->index)
		do_sa(list);
}
