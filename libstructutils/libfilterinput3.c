/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libfilterinput3.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:03:07 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:20:08 by arwan            ###   ########.fr       */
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
