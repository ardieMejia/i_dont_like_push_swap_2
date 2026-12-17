/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libgetters2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:56:22 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:35:29 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <limits.h>
#include "../libstructutils/libstructutils.h"
#include "libgetters.h"

int	get_value_from_index(t_blob *blob, int position)
{
	int	i;
	int	rank;

	i = 0;
	rank = 99;
	while (blob)
	{
		if (i == position)
			return (blob->value);
		i++;
		blob = blob->next;
	}
	return (-99);
}

int	get_rank_from_position(t_blob *blob, int position)
{
	int	i;
	int	rank;

	i = 0;
	rank = 99;
	while (blob)
	{
		if (i == position)
			return (blob->rank);
		i++;
		blob = blob->next;
	}
	return (-99);
}

int	get_index_from_rank(t_blob *head, int rank)
{
	int		i;
	t_blob	*current_pointer;

	if (!head)
		abort();
	i = 0;
	current_pointer = head;
	while (current_pointer)
	{
		if (current_pointer->rank == rank)
			return (i);
		current_pointer = current_pointer->next;
		i++;
	}
	current_pointer = NULL;
	return (-1);
}
