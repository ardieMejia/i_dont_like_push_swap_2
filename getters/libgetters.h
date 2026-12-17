/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libgetters.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:37:53 by arwan             #+#    #+#             */
/*   Updated: 2026/12/12 23:02:28 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBGETTERS_H

# define LIBGETTERS_H

t_blob	*get_closest_candidate_from_a(t_blob *stack_A, int rank_from_b);
int		get_stack_length(t_blob *stack);
t_blob	*get_last_blob(t_blob *stack);
t_blob	*get_next_to_last_blob(t_blob *stack);
int		get_index_from_rank(t_blob *stack, int rank);
int		get_rank_from_position(t_blob *stack, int position);
int		get_value_from_index(t_blob *blob, int position);
int		get_less_than_sqrt(int number);

#endif // LIBGETTERS_H
