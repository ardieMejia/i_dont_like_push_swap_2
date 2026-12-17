/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:10:59 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:19:46 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	contain_duplicates(int **list_of_numbers, int length)
{
	int	duplicate;
	int	i;
	int	j;

	duplicate = 0;
	i = 0;
	j = 0;
	while (i < length)
	{
		j = 0;
		duplicate = 0;
		while (j++ < length)
		{
			if (i == j)
				continue ;
			if ((*list_of_numbers)[i] == (*list_of_numbers)[j])
				duplicate++;
		}
		if (duplicate > 0)
			return (1);
		i++;
	}
	return (0);
}

/*
  since we chcek ft_isdigit() first that means
  we should contain_duplicates() afterwards,
  since we now know it all contains numbers
*/
int	is_all_numbers(char **snipped_argv, int **list_of_numbers, int length)
{
	int		i;
	char	*current_string;

	i = 0;
	while (i < length)
	{
		current_string = snipped_argv[i];
		while (*current_string)
		{
			if (!ft_isdigit(*current_string))
				return (0);
			current_string++;
		}
		(*list_of_numbers)[i] = ft_atoi(snipped_argv[i]);
		i++;
	}
	if (contain_duplicates(list_of_numbers, length))
	{
		return (0);
	}
	return (1);
}

int	has_duplicates(t_stack *game_stack, char **argv, int number_input_start)
{
	int	i;
	int	j;

	i = 1;
	j = 1;
	while (i < number_input_start)
	{
		while (j < number_input_start)
		{
			if (i != j && !ft_strncmp(argv[i], argv[j], ft_strlen(argv[i])))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	process_valid_input(t_stack *game_stack, int argc, char **argv,
		int *number_input_start)
{
	t_method	temp_method;
	int			method_set;
	int			bench_set;
	int			i;

	temp_method = ADAPTIVE;
	if (argc == 1)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (ft_atoi(argv[i]) == 0 && !ft_isdigit(argv[i][0]))
			(*number_input_start)++;
		i++;
	}
	if (has_duplicates(game_stack, argv, *number_input_start))
		return (0);
	if (!is_valid_option_string(game_stack, argv, *number_input_start))
		return (0);
	if (!set_method_enum(game_stack, argv, *number_input_start))
		return (0);
	if (!set_bench(game_stack, argv, *number_input_start))
		return (0);
	return (1);
}
