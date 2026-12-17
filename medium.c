/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:26:17 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:21:08 by arwan            ###   ########.fr       */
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

void	start_medium(t_stack *game_stack)
{
	int	upper;
	int	lower;
	int	number_of_buckets;
	int	chunk_size;

	if (is_sorted (game_stack))
		return ;
	if (process_less_than_5(game_stack))
		return ;
	if (process_less_than_3(game_stack))
		return ;
	upper = get_stack_length(game_stack->a) - 1;
	number_of_buckets = get_less_than_sqrt(upper) / 2;
	chunk_size = (get_stack_length(game_stack->a) + number_of_buckets - 1)
		/ number_of_buckets;
	while (upper > 0)
	{
		lower = upper - chunk_size;
		push_current_upper_chunk_to_b(game_stack, lower, upper);
		push_back_to_descending(game_stack, lower, upper);
		upper = lower;
	}
	return ;
}

void	push_current_upper_chunk_to_b(t_stack *game_stack, int lower, int upper)
{
	int	size;
	int	rank_value_at_top;

	size = get_stack_length(game_stack->a);
	while (size > 0)
	{
		rank_value_at_top = get_rank_from_position(game_stack->a, 0);
		if (rank_value_at_top >= lower && rank_value_at_top <= upper)
		{
			pb(game_stack);
		}
		else
			ra(game_stack);
		size--;
	}
}

void	push_back_to_descending(t_stack *game_stack, int lower, int upper)
{
	int	current_rank_value;

	current_rank_value = upper;
	while (current_rank_value > lower)
	{
		if (get_index_from_rank(game_stack->b, current_rank_value) < 0)
			return ;
		if (get_index_from_rank(game_stack->b,
				current_rank_value) < get_stack_length(game_stack->b) / 2)
		{
			while (get_index_from_rank(game_stack->b, current_rank_value) != 0)
				rb(game_stack);
		}
		else
			while (get_index_from_rank(game_stack->b, current_rank_value) != 0)
				rrb(game_stack);
		current_rank_value--;
		pa(game_stack);
	}
}
