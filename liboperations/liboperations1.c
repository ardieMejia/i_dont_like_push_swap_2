/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   liboperations1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:17:23 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:17:59 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "../libft/libft.h"
#include "../libstructutils/libstructutils.h"
#include "../getters/libgetters.h"

int	ra(t_stack *game_stack)
{
	t_blob	*old_head;
	t_blob	*new_head;
	t_blob	*last_blob;

	if (!game_stack->a)
		return (1);
	if (get_stack_length(game_stack->a) == 1)
		return (0);
	old_head = game_stack->a;
	new_head = game_stack->a->next;
	last_blob = get_last_blob(game_stack->a);
	last_blob->next = old_head;
	old_head->next = NULL;
	game_stack->a = new_head;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"ra\n");
	game_stack->op_count.ra += 1;
	game_stack->op_count.total += 1;
	old_head = NULL;
	new_head = NULL;
	last_blob = NULL;
	return (0);
}

int	rb(t_stack *game_stack)
{
	t_blob	*old_head;
	t_blob	*new_head;
	t_blob	*last_blob;

	if (!game_stack->b)
		return (1);
	if (get_stack_length(game_stack->b) == 1)
		return (0);
	old_head = game_stack->b;
	new_head = game_stack->b->next;
	last_blob = get_last_blob(game_stack->b);
	last_blob->next = old_head;
	old_head->next = NULL;
	game_stack->b = new_head;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"rb\n");
	game_stack->op_count.rb += 1;
	game_stack->op_count.total += 1;
	old_head = NULL;
	new_head = NULL;
	last_blob = NULL;
	return (0);
}

int	pb(t_stack *game_stack)
{
	t_blob	*temp_blob;

	if (!game_stack->a)
		return (1);
	temp_blob = game_stack->a;
	game_stack->a = game_stack->a->next;
	temp_blob->next = game_stack->b;
	game_stack->b = temp_blob;
	temp_blob = NULL;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"pb\n");
	game_stack->op_count.pb += 1;
	game_stack->op_count.total += 1;
	return (0);
}

int	pa(t_stack *game_stack)
{
	t_blob	*temp_blob;

	if (!game_stack->b)
		return (1);
	temp_blob = game_stack->b;
	game_stack->b = game_stack->b->next;
	temp_blob->next = game_stack->a;
	game_stack->a = temp_blob;
	temp_blob = NULL;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"pa\n");
	game_stack->op_count.pa += 1;
	game_stack->op_count.total += 1;
	return (0);
}

int	sa(t_stack *game_stack)
{
	t_blob	*new_head;

	if (get_stack_length(game_stack->a) < 2)
		return (1);
	new_head = game_stack->a->next;
	game_stack->a->next = new_head->next;
	new_head->next = game_stack->a;
	game_stack->a = new_head;
	game_stack->list_of_operations = ft_strjoin(game_stack->list_of_operations,
			"sa\n");
	game_stack->op_count.sa += 1;
	game_stack->op_count.total += 1;
	new_head = NULL;
	return (0);
}
