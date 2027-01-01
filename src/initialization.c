/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialization.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:57:17 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/26 19:24:26 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*fill_list_values(int ac, char **av)
{
	t_list		*list_a;
	long int	nb;
	int			i;

	list_a = NULL;
	nb = 0;
	i = 1;
	while (i < ac)
	{
		nb = ft_atoi(av[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			error(&list_a, NULL);
		if (i == 1)
			list_a = list_new((int)nb);
		else
			list_add_bottom(&list_a, list_new((int)nb));
		i++;
	}
	return (list_a);
}

void	assign_index(t_list *list_a, int list_size)
{
	t_list	*ptr;
	t_list	*highest;
	int		value;

	while (--list_size > 0)
	{
		ptr = list_a;
		value = INT_MIN;
		highest = NULL;
		while (ptr)
		{
			if (ptr->value == INT_MIN && ptr->index == 0)
				ptr->index = 1;
			if (ptr->value > value && ptr->index == 0)
			{
				value = ptr->value;
				highest = ptr;
				ptr = list_a;
			}
			else
				ptr = ptr->next;
		}
		if (highest != NULL)
			highest->index = list_size;
	}
}
