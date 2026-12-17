/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libhardcode3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:13:00 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 11:28:00 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libstructutils/libstructutils.h"
#include "../getters/libgetters.h"
#include "../libft/libft.h"
#include "../liboperations/liboperations.h"
#include "libhardcode.h"

int	process_sort_4(t_stack *gs)
{
	if (get_stack_length(gs->a) != 4)
		return (0);
	push_current_min_to_b(gs, 0);
	process_sort_3(gs);
	pa(gs);
	return (1);
}

int	process_sort_5(t_stack *gs)
{
	if (get_stack_length(gs->a) != 5)
		return (0);
	push_current_min_to_b(gs, 0);
	push_current_min_to_b(gs, 1);
	process_sort_3(gs);
	pa(gs);
	pa(gs);
	return (1);
}
