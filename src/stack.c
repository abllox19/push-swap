/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:59:14 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:22:42 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*get_list_bottom(t_list *list)
{
	while (list && list->next != NULL)
		list = list->next;
	return (list);
}

t_list	*get_list_before_bottom(t_list *list)
{
	while (list && list->next && list->next->next != NULL)
		list = list->next;
	return (list);
}

t_list	*list_new(int value)
{
	t_list	*new;

	new = malloc(sizeof * new);
	if (!new)
		return (NULL);
	new->value = value;
	new->index = 0;
	new->pos = -1;
	new->target_pos = -1;
	new->cost_a = -1;
	new->cost_b = -1;
	new->next = NULL;
	return (new);
}

void	list_add_bottom(t_list **list, t_list *new)
{
	t_list	*tail;

	if (!new)
		return ;
	if (!*list)
	{
		*list = new;
		return ;
	}
	tail = get_list_bottom(*list);
	tail->next = new;
}

int	get_list_size(t_list	*list)
{
	int	size;

	size = 0;
	if (!list)
		return (0);
	while (list)
	{
		list = list->next;
		size++;
	}
	return (size);
}
