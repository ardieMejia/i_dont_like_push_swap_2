/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput3.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:03:07 by arwan             #+#    #+#             */
/*   Updated: 2026/12/18 22:45:53 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include <stdlib.h>
#include <unistd.h>
#include "libstructutils.h"
#include "../getters/libgetters.h"

int	is_sorted(t_stack *game_stack)
{
	t_blob	*temp_current;

	temp_current = game_stack->a;
	while (temp_current && temp_current->next)
	{
		if (temp_current->value > temp_current->next->value)
			return (0);
		temp_current = temp_current->next;
	}
	temp_current = NULL;
	return (1);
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
