/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libprintbench3.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:17:13 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:18:55 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "../libstructutils/libstructutils.h"
#include "../getters/libgetters.h"
#include "libprintutils.h"

void	compute_disorder_inner(t_stack *game_stack, int size, int *total_pairs,
		int *mistakes)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < size - 1)
	{
		j = i;
		while (j < size - 1)
		{
			*total_pairs = *total_pairs + 1;
			j++;
			if (get_rank_from_position(game_stack->a,
					i) > get_rank_from_position(game_stack->a, j))
				*mistakes = *mistakes + 1;
		}
		i++;
	}
}

void	compute_disorder(t_stack *game_stack)
{
	int	mistakes;
	int	total_pairs;
	int	size;

	mistakes = 0;
	total_pairs = 0;
	size = get_stack_length(game_stack->a);
	compute_disorder_inner(game_stack, size, &total_pairs, &mistakes);
	game_stack->computed_disorder = (float)mistakes / (float)total_pairs;
	if (size == 1)
		game_stack->computed_disorder = 0.0;
}
