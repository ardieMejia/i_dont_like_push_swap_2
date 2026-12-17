/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_01.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalim <jalim@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 10:48:32 by jalim             #+#    #+#             */
/*   Updated: 2026/12/17 11:17:34 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "libstructutils/libstructutils.h"
#include "getters/libgetters.h"
#include "libft/libft.h"
#include "liboperations/liboperations.h"
#include "libhardcode/libhardcode.h"
#include "push_swap.h"

int	get_max_bit(int size)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (((size - 1) >> i) != 0)
	{
		i++;
		count++;
	}
	return (count);
}

static void	assign_indexes(t_stack *game_stack)
{
	t_blob	*current;
	t_blob	*runner;
	int		id;

	current = game_stack->a;
	while (current)
	{
		id = 0;
		runner = game_stack->a;
		while (runner)
		{
			if (current->value > runner->value)
				id++;
			runner = runner->next;
		}
		current->rank = id;
		current = current->next;
	}
}

void	sort_by_bit(t_stack *game_stack, int i, int size)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if (((game_stack->a)->rank >> i) & 1)
			ra(game_stack);
		else
			pb(game_stack);
		j++;
	}
	while ((game_stack->b))
		pa(game_stack);
}

void	radix_sort(t_stack *game_stack)
{
	int	max_bits;
	int	i;
	int	size;

	if (is_sorted (game_stack))
		return ;
	if (process_less_than_5(game_stack))
		return ;
	if (process_less_than_3(game_stack))
		return ;
	size = get_stack_length(game_stack->a);
	assign_indexes(game_stack);
	max_bits = get_max_bit(size);
	i = 0;
	while (i < max_bits)
	{
		sort_by_bit(game_stack, i, size);
		i++;
	}
}
