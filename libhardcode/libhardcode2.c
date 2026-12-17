/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libhardcode2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:11:08 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:27:50 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libstructutils/libstructutils.h"
#include "../getters/libgetters.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"
#include "libhardcode.h"

/*
  f stands for first
  becoz we need fascists norminette
  to stop complaining
*/
static int	f(t_stack *gs)
{
	return (gs->a->rank);
}

/*
  s stands for second
  becoz we need fascists norminette
  to stop complaining
*/
static int	s(t_stack *gs)
{
	return (gs->a->next->rank);
}

/*
  t stands for third
  becoz we need fascists norminette
  to stop complaining
*/
static int	t(t_stack *gs)
{
	return (gs->a->next->next->rank);
}

int	process_sort_3(t_stack *gs)
{
	if (get_stack_length(gs->a) != 3)
		return (0);
	if (f(gs) > s(gs) && s(gs) < t(gs) && f(gs) < t(gs))
		sa(gs);
	else if (f(gs) > s(gs) && s(gs) > t(gs))
	{
		sa(gs);
		rra(gs);
	}
	else if (f(gs) > s(gs) && s(gs) < t(gs) && f(gs) > t(gs))
		ra(gs);
	else if (f(gs) < s(gs) && s(gs) > t(gs) && f(gs) < t(gs))
	{
		sa(gs);
		ra(gs);
	}
	else if (f(gs) < s(gs) && s(gs) > t(gs) && f(gs) > t(gs))
		rra(gs);
	return (1);
}

int	push_current_min_to_b(t_stack *gs, int min)
{
	int	min_rank_position;
	int	size;

	if (!gs->a)
		return (0);
	min_rank_position = get_index_from_rank(gs->a, min);
	size = get_stack_length(gs->a);
	if (min_rank_position < size / 2)
	{
		while (min_rank_position-- > 0)
		{
			ra(gs);
		}
	}
	else
	{
		while (min_rank_position++ < size)
		{
			rra(gs);
		}
	}
	pb(gs);
	return (1);
}
