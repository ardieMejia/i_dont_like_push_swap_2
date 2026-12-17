/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libhardcode1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:10:14 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:28:18 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libstructutils/libstructutils.h"
#include "../libhardcode/libhardcode.h"
#include "../getters/libgetters.h"
#include "../push_swap.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"
#include "libhardcode.h"

int	process_less_than_5(t_stack *gs)
{
	if (get_stack_length(gs->a) == 5)
	{
		process_sort_5(gs);
		return (1);
	}
	if (get_stack_length(gs->a) == 4)
	{
		process_sort_4(gs);
		return (1);
	}
	if (get_stack_length(gs->a) == 3)
	{
		process_sort_3(gs);
		return (1);
	}
	return (0);
}

int	process_less_than_3(t_stack *gs)
{
	if (get_stack_length(gs->a) == 2)
	{
		if (gs->a->value > gs->a->next->value)
			sa(gs);
		return (1);
	}
	if (get_stack_length(gs->a) == 1)
	{
		return (1);
	}
	return (0);
}
