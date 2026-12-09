/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejtorr <alejtorr@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:10:19 by alejtorr          #+#    #+#             */
/*   Updated: 2026/12/09 10:11:13 by alejtorr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int max_rank)
{
	int	bits;

	bits = 0;
	while (max_rank > 0)
	{
		max_rank >>= 1;
		bits++;
	}
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size)
	{
		if ((a->head->rank >> bit) & 1)
			ra(a);
		else
			pb(a, b);
		i++;
	}
	while (!is_empty(b))
		pa(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	bit;
	int	bits;

	if (is_sorted(a))
		return ;
	bits = max_bits(a->size - 1);
	bit = 0;
	while (bit < bits && !is_sorted(a))
	{
		radix_pass(a, b, bit);
		bit++;
	}
}