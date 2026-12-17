/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfree.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:24:16 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:20:15 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "libstructutils.h"
#include <stdlib.h>
#include "../getters/libgetters.h"

void	free_split_string(char **split_string)
{
	int	i;

	i = 0;
	if (split_string)
	{
		while (split_string[i])
		{
			free(split_string[i]);
			i++;
		}
	}
	free(split_string);
}

void	free_game(t_stack *game_stack)
{
	t_blob	*tracker;
	t_blob	*current;

	tracker = game_stack->a;
	current = game_stack->a;
	while (tracker)
	{
		tracker = current->next;
		free(current);
		current = tracker;
	}
	tracker = game_stack->b;
	current = game_stack->b;
	while (tracker)
	{
		tracker = current->next;
		free(current);
		current = tracker;
	}
	free(game_stack->list_of_operations);
	free(game_stack);
	game_stack = NULL;
}

int	exit_clean(t_stack *game_stack, int *list_of_numbers, int is_error)
{
	if (is_error)
		write(2, "Error\n", 6);
	free(list_of_numbers);
	free_game(game_stack);
	return (is_error);
}
