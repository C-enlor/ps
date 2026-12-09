/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejtorr <alejtorr@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:08:41 by alejtorr          #+#    #+#             */
/*   Updated: 2026/12/09 10:11:13 by alejtorr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack *a, t_stack *b)
{
	t_node	*min;

	while (!is_sorted(a))
	{
		if (a->size == 2)
		{
			sa(a);
			break ;
		}
		min = find_min(a);
		while (a->head != min)
			ra(a);
		pb(a, b);
	}
	while (!is_empty(b))
		pa(a, b);
}