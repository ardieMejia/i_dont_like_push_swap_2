/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:16:16 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:20:01 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	is_valid_option_string(t_stack *game_stack, char **flags,
		int number_input_start)
{
	int	result;
	int	i;

	result = 1;
	i = 1;
	while (i < number_input_start)
	{
		if (!(!ft_strncmp(flags[i], "--simple", 9)
				|| !ft_strncmp(flags[i], "--medium", 9)
				|| !ft_strncmp(flags[i], "--complex", 10)
				|| !ft_strncmp(flags[i], "--adaptive", 11)
				|| !ft_strncmp(flags[i], "--bench", 8)))
		{
			result = 0;
			break ;
		}
		i++;
	}
	return (result);
}

int	parse_method(char *flag)
{
	if (!ft_strncmp(flag, "--simple", 9))
		return (SIMPLE);
	else if (!ft_strncmp(flag, "--medium", 9))
		return (MEDIUM);
	else if (!ft_strncmp(flag, "--complex", 10))
		return (COMPLEX);
	else if (!ft_strncmp(flag, "--adaptive", 11))
		return (ADAPTIVE);
	return (-1);
}

int	set_method_enum(t_stack *game_stack, char **flags, int number_input_start)
{
	int	i;
	int	parsed_m;
	int	method_set;

	method_set = 0;
	i = 1;
	while (i < number_input_start)
	{
		parsed_m = parse_method(flags[i]);
		if (parsed_m != -1)
		{
			if (method_set == 1)
				return (0);
			game_stack->method = parsed_m;
			method_set = 1;
		}
		i++;
	}
	return (1);
}

int	parse_bench(char *flag)
{
	if (!ft_strncmp(flag, "--bench", 8))
		return (1);
	return (-1);
}

int	set_bench(t_stack *game_stack, char **flags, int number_input_start)
{
	int	i;
	int	parsed_b;
	int	bench_set;

	bench_set = 0;
	i = 1;
	while (i < number_input_start)
	{
		parsed_b = parse_bench(flags[i]);
		if (parsed_b != -1)
		{
			if (bench_set == 1)
				return (0);
			game_stack->bench = true;
			bench_set = 1;
		}
		i++;
	}
	return (1);
}
