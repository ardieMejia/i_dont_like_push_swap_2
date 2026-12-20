/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfillstruct1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:23:35 by arwan             #+#    #+#             */
/*   Updated: 2026/12/20 11:38:38 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libft/libft.h"
#include "libstructutils.h"
#include "../getters/libgetters.h"

t_stack	*init_stack(void)
{
	t_stack	*game_stack;

	game_stack = ft_calloc(1, sizeof(t_stack));
	game_stack->bench = false;
	game_stack->adaptive_on = false;
	game_stack->count = true;
	game_stack->method = ADAPTIVE;
	game_stack->number_input_start = 1;
	return (game_stack);
}

t_blob	*new_node(int num)
{
	t_blob	*new_node;

	new_node = malloc(sizeof(t_blob));
	if (!new_node)
		return (NULL);
	new_node->value = num;
	new_node->rank = num;
	new_node->next = NULL;
	return (new_node);
}

void	fill_stack_values(t_stack *game_stack, int *list_of_numbers,
		int list_of_numbers_length)
{
	int		i;
	t_blob	*tracking_pointer;

	game_stack->a = NULL;
	game_stack->b = NULL;
	if (list_of_numbers_length <= 0)
		return ;
	game_stack->a = new_node(list_of_numbers[0]);
	tracking_pointer = game_stack->a;
	i = 1;
	while (i < list_of_numbers_length)
	{
		tracking_pointer->next = new_node(list_of_numbers[i]);
		tracking_pointer = tracking_pointer->next;
		i++;
	}
	tracking_pointer = NULL;
}

void	fill_game_stack(t_stack *game_stack, int *list_of_numbers, int length)

{
	game_stack->list_of_operations = ft_strdup("");
	fill_stack_values(game_stack, list_of_numbers, length);
	fill_rank(game_stack);
}

void	base_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
