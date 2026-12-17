/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:24:35 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:19:38 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libft/libft.h"
#include "libstructutils.h"
#include "../getters/libgetters.h"

static void	sort_temp_array(t_stack *game_stack, int size, int temp_array[])
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < size)
	{
		j = i;
		while (j < size)
		{
			if (temp_array[i] > temp_array[j])
				base_swap(&(temp_array[i]), &(temp_array[j]));
			j++;
		}
		i++;
	}
}

void	fill_rank(t_stack *game_stack)
{
	int		size;
	int		i;
	int		j;
	int		*temp_array;
	t_blob	*current;

	size = get_stack_length(game_stack->a);
	temp_array = malloc(sizeof(int) * size);
	i = 0;
	current = game_stack->a;
	while (current)
	{
		temp_array[i] = current->value;
		current = current->next;
		i++;
	}
	sort_temp_array(game_stack, size, temp_array);
	fill_rank_inner(game_stack, size, temp_array);
	free(temp_array);
}

void	fill_rank_inner(t_stack *game_stack, int size, int *temp_array)
{
	int		i;
	int		j;
	t_blob	*current;

	i = 0;
	j = 0;
	current = game_stack->a;
	while (i < size)
	{
		current = game_stack->a;
		while (current)
		{
			if (temp_array[i] == current->value)
				current->rank = i;
			current = current->next;
		}
		i++;
	}
}
