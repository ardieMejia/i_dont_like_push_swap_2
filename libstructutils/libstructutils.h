/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libstructutils.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:29:45 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 14:29:45 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBSTRUCTUTILS_H

# define LIBSTRUCTUTILS_H

# include <stdbool.h>

typedef enum s_method
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}					t_method;

typedef struct s_op_count
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;

}					t_op_count;

typedef struct s_blob
{
	int				value;
	int				rank;
	struct s_blob	*next;

}					t_blob;

typedef struct s_stack
{
	struct s_blob	*a;
	struct s_blob	*b;
	char			*list_of_operations;
	bool			bench;
	bool			adaptive_on;
	t_method		method;
	t_op_count		op_count;
	float			computed_disorder;
}					t_stack;

t_stack				*init_stack(void);
t_blob				*new_node(int num);
void				fill_stack_values(t_stack *game_stack, int *list_of_numbers,
						int list_of_numbers_length);
void				fill_game_stack(t_stack *game_stack, int *list_of_numbers,
						int length);
void				base_swap(int *a, int *b);
void				fill_rank(t_stack *game_stack);
void				fill_rank_inner(t_stack *game_stack, int size,
						int *temp_array);

int					is_valid_option_string(t_stack *game_stack, char **flags,
						int number_input_start);
int					parse_method(char *flag);
int					set_method_enum(t_stack *game_stack, char **flags,
						int number_input_start);
int					parse_bench(char *flag);
int					set_bench(t_stack *game_stack, char **flags,
						int number_input_start);

int					contain_duplicates(int **list_of_numbers, int length);
int					is_all_numbers(char **snipped_argv, int **list_of_numbers,
						int length);
void				set_valid_bench_string(t_stack *game_stack, char *flag);
int					is_sorted(t_stack *game_stack);

int					has_duplicates(t_stack *game_stack, char **argv,
						int number_input_start);
int					has_invalid_args(t_stack *game_stack, char **argv,
						int number_input_start);

int					process_first_arg_if_valid(t_stack *game_stack, int argc,
						char **argv);
int					process_second_arg_if_valid(t_stack *game_stack, int argc,
						char **argv);
int					process_valid_input(t_stack *game_stack, int argc,
						char **argv, int *number_input_start);

void				free_split_string(char **split_string);
void				free_game(t_stack *game_stack);
int					exit_clean(t_stack *game_stack, int *list_of_numbers,
						int is_error);

int					get_at_i_aschar(t_blob *blob, char *string, int n);
void				display_state_output(t_stack *game_stack);

#endif // LIBSTRUCTUTILS_H
