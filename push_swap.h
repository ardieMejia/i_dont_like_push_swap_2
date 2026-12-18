/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:41:23 by arwan             #+#    #+#             */
/*   Updated: 2026/12/18 20:15:20 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H

void	simple_while_more_than_0(t_stack *game_stack);
void	simple_push_stupidly_back_a(t_stack *game_stack);
void	simple_push_all_chunks_to_b(t_stack *game_stack);
void	start_simple(t_stack *game_stack);
void	start_medium(t_stack *game_stack);
void	push_current_upper_chunk_to_b(t_stack *game_stack, int lower,
			int upper);
void	push_back_to_descending(t_stack *game_stack, int lower, int upper);
void	base_swap(int *a, int *b);
void	display_stack_operations(char *list_of_operations);
void	fill_rank(t_stack *game_stack);
void	radix_sort(t_stack *game_stack);
int		get_max_bit(int size);
void	get_method_from_disorder(t_stack *game_stack);
void	adaptive_start(t_stack *game_stack);
int		select_method(t_stack *game_stack);

char **	normalize_args(int * argc, char ** argv);

#endif // PUSH_SWAP_H
