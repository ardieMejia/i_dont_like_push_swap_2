/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:10:59 by arwan             #+#    #+#             */
/*   Updated: 2026/12/18 20:34:16 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	contain_duplicates(int **list_of_numbers, int length)
{
	int	i;
	int	j;


	if (!list_of_numbers || !*list_of_numbers || length <= 1)
		return (0);
	i = 0;
	j = 0;
	while (i < length)
	{
		j = i + 1;
		while (j < length)
		{
			if ((*list_of_numbers)[i] == (*list_of_numbers)[j])
				return (1);
			j++;
		}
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

int	has_duplicates(t_stack *game_stack, char **argv)
{
	int	i;
	int	j;

	i = 1;
	j = 1;
	while (i < game_stack->number_input_start)
	{
		while (j < game_stack->number_input_start)
		{
			if (i != j && !ft_strncmp(argv[i], argv[j], ft_strlen(argv[i])))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	process_valid_input(t_stack *game_stack, int argc, char **argv)
{
	int			method_set;
	int			bench_set;
	int			i;

	if (argc == 1)
		return (0);

	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		game_stack->number_input_start++;
		i++;
	}
	if (has_duplicates(game_stack, argv))
		return (0);
	if (!is_valid_option_string(game_stack, argv))
		return (0);
	if (!set_method_enum(game_stack, argv))
		return (0);
	if (!set_bench(game_stack, argv))
		return (0);
	return (1);
}


static int	count_tokens(int argc, char **argv)
{
	int		i;
	int		j;
	int		total;
	char	**split;

	total = 1;
	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], ' ');
		j = 0;
		while (split && split[j])
		{
			total++;
			free(split[j++]);
		}
		free(split);
		i++;
	}
	return (total);
}

char	**normalize_args(int *argc, char **argv)
{
	char	**res;
	char	**split;
	int		i;
	int		j;
	int		k;

	res = ft_calloc(count_tokens(*argc, argv) + 1, sizeof(char *));
	if (!res)
		return (NULL);
	res[0] = ft_strdup(argv[0]);
	i = 1;
	k = 1;
	while (i < *argc)
	{
		split = ft_split(argv[i++], ' ');
		j = 0;
		while (split && split[j])
			res[k++] = split[j++];
		free(split);
	}
	*argc = k;
	return (res);
}

void	free_args(char **argv)
{
	int	i;

	i = 0;
	while (argv && argv[i])
		free(argv[i++]);
	free(argv);
}
