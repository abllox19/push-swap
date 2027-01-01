/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoumare <asoumare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/26 18:59:07 by asoumare          #+#    #+#             */
/*   Updated: 2024/02/28 18:37:59 by asoumare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* push_all_save_three:
*	Pushes all the elements of list a into list b, except the three last ones.
*	Pushes the smaller values first, and then the larger values to help with
*	sorting efficiency.
*/
static void	push_all_save_three(t_list **list_a, t_list **list_b)
{
	int	list_size;
	int	pushed;
	int	i;

	list_size = get_list_size(*list_a);
	pushed = 0;
	i = 0;
	while (list_size > 6 && i < list_size && pushed < list_size / 2)
	{
		if ((*list_a)->index <= list_size / 2)
		{
			do_pb(list_a, list_b);
			pushed++;
		}
		else
			do_ra(list_a);
		i++;
	}
	while (list_size - pushed > 3)
	{
		do_pb(list_a, list_b);
		pushed++;
	}
}

/* shift_list:
*	After the bulk of the list is sorted, shifts list a until the lowest
*	value is at the top. If it is in the bottom half of the list, reverse
*	rotate it into position, otherwise rotate until it is at the top of the
*	list.
*/
static void	shift_list(t_list **list_a)
{
	int	lowest_pos;
	int	list_size;

	list_size = get_list_size(*list_a);
	lowest_pos = get_lowest_index_position(list_a);
	if (lowest_pos > list_size / 2)
	{
		while (lowest_pos < list_size)
		{
			do_rra(list_a);
			lowest_pos++;
		}
	}
	else
	{
		while (lowest_pos > 0)
		{
			do_ra(list_a);
			lowest_pos--;
		}
	}
}

/* sort:
*	Sorting algorithm for a list larger than 3.
*		Push everything but 3 numbers to list B.
*		Sort the 3 numbers left in list A.
*		Calculate the most cost-effective move.
*		Shift elements until list A is in order.
*/
void	sort(t_list **list_a, t_list **list_b)
{
	push_all_save_three(list_a, list_b);
	three_sort(list_a);
	while (*list_b)
	{
		get_target_position(list_a, list_b);
		get_cost(list_a, list_b);
		do_cheapest_move(list_a, list_b);
	}
	if (!is_sorted(*list_a))
		shift_list(list_a);
}
