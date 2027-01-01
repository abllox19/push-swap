/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:57:51 by asoumare          #+#    #+#             */
/*   Updated: 2024/03/06 18:58:33 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_list *list)
{
	while (list->next != NULL)
	{
		if (list->value > list->next->value)
			return (0);
		list = list->next;
	}
	return (1);
}

static void	push_swap(t_list **list_a, t_list **list_b, int list_size)
{
	if (list_size == 2 && !is_sorted(*list_a))
		do_sa(list_a);
	else if (list_size == 3)
		three_sort(list_a);
	else if (list_size > 3 && !is_sorted(*list_a))
		sort(list_a, list_b);
}

int	main(int ac, char **av)
{
	t_list	*list_a;
	t_list	*list_b;
	int		list_size;
	char	**args;

	if (ac < 2)
		return (0);
	if (ac == 2)
	{
		args = ft_split(av[1], ' ');
		if (!is_correct_input(args))
			error(NULL, NULL);
	}
	else if (!is_correct_input(av))
		error(NULL, NULL);
	if (ac == 2)
		list_a = fill_list_values(ft_count_words(args), args);
	else
		list_a = fill_list_values(ac, av);
	list_b = NULL;
	list_size = get_list_size(list_a);
	assign_index(list_a, list_size + 1);
	push_swap(&list_a, &list_b, list_size);
	free_list(&list_a);
	free_list(&list_b);
}
