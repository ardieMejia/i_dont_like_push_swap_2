/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libgetters1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:56:00 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:27:37 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <limits.h>
#include "../libstructutils/libstructutils.h"
#include "libgetters.h"

int	get_stack_length(t_blob *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

t_blob	*get_closest_candidate_from_a(t_blob *a, int rank_from_b)
{
	t_blob	*closest_candidate;

	closest_candidate = a;
	while (a)
	{
		if (a->rank < closest_candidate->rank && a->rank > rank_from_b)
			closest_candidate = a;
		a = a->next;
	}
	return (closest_candidate);
}

t_blob	*get_last_blob(t_blob *stack)
{
	t_blob	*temp_blob;

	temp_blob = stack;
	while (temp_blob->next)
	{
		temp_blob = temp_blob->next;
	}
	return (temp_blob);
}

t_blob	*get_next_to_last_blob(t_blob *stack)
{
	t_blob	*temp_blob;

	temp_blob = stack;
	while (temp_blob->next->next)
	{
		temp_blob = temp_blob->next;
	}
	return (temp_blob);
}

int	get_less_than_sqrt(int number)
{
	int	answer;

	answer = 1;
	while (answer <= number)
	{
		if (answer * answer > number)
			break ;
		answer++;
	}
	return (answer - 1);
}
