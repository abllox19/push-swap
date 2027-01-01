/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:58:39 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:42:48 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_param(t_list **src, t_list **dest)
{
	t_list	*tmp;

	if (*src == NULL)
		return ;
	tmp = (*src)->next;
	(*src)->next = *dest;
	*dest = *src;
	*src = tmp;
}

void	do_pa(t_list **list_a, t_list **list_b)
{
	push_param(list_b, list_a);
	ft_putstr("pa\n");
}

void	do_pb(t_list **list_a, t_list **list_b)
{
	push_param(list_a, list_b);
	ft_putstr("pb\n");
}
