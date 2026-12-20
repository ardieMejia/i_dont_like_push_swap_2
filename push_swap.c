/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:35:10 by arwan             #+#    #+#             */
/*   Updated: 2026/12/20 11:41:44 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "libstructutils/libstructutils.h"
#include "getters/libgetters.h"
#include "libft/libft.h"
#include "libhardcode/libhardcode.h"
#include "push_swap.h"
#include "libprintutils/libprintutils.h"

#include "getters/libgetters.h"
#include "libft/libft.h"
#include "libhardcode/libhardcode.h"
#include "libprintutils/libprintutils.h"
#include "libstructutils/libstructutils.h"
#include "push_swap.h"
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

void	get_method_from_disorder(t_stack *game_stack)
{
	if (game_stack->computed_disorder < 0.2)
	{
		game_stack->method = SIMPLE;
	}
	else if (game_stack->computed_disorder < 0.5)
	{
		game_stack->method = MEDIUM;
	}
	else
		game_stack->method = COMPLEX;
}

void	adaptive_start(t_stack *game_stack)
{
	game_stack->adaptive_on = true;
	if (game_stack->method == SIMPLE)
	{
		start_simple(game_stack);
	}
	else if (game_stack->method == MEDIUM)
	{
		start_medium(game_stack);
	}
	else if (game_stack->method == COMPLEX)
	{
		radix_sort(game_stack);
	}
}

int	select_method(t_stack *game_stack)
{
	if (game_stack->method == SIMPLE)
	{
		start_simple(game_stack);
		return (1);
	}
	else if (game_stack->method == MEDIUM)
	{
		start_medium(game_stack);
		return (1);
	}
	else if (game_stack->method == COMPLEX)
	{
		radix_sort(game_stack);
		return (1);
	}
	else if (game_stack->method == ADAPTIVE)
	{
		get_method_from_disorder(game_stack);
		adaptive_start(game_stack);
		return (1);
	}
	return (0);
}

void	run_sort(t_stack *game_stack, int *list_of_numbers, int count)
{
	fill_game_stack(game_stack, list_of_numbers, count);
	compute_disorder(game_stack);
	select_method(game_stack);
	display_stack_operations(game_stack->list_of_operations);
	if (game_stack->bench)
		create_display_bench_string(game_stack);
}

int	main(int argc, char **argv)
{
	t_stack	*game_stack;
	int		*list_of_numbers;
	int		num_count;

	if (argc == 1)
		return (0);
	argv = normalize_args(&argc, argv);
	if (!argv)
		return (1);
	game_stack = init_stack();
	if (!process_valid_input(game_stack, argc, argv))
		return (free_args(argv), exit_clean(game_stack, NULL, 1));
	num_count = argc - game_stack->number_input_start;
	if (num_count <= 0)
		return (free_args(argv), exit_clean(game_stack, NULL, 0));
	list_of_numbers = (int *)malloc(sizeof(int) * num_count);
	if (!is_all_numbers(argv + game_stack->number_input_start, &list_of_numbers,
			num_count))
		return (free_args(argv), exit_clean(game_stack, list_of_numbers, 1));
	run_sort(game_stack, list_of_numbers, num_count);
	free_args(argv);
	return (exit_clean(game_stack, list_of_numbers, 0));
}
