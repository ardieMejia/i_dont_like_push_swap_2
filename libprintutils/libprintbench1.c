/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libprintbench1.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:09:04 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:18:37 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "../libstructutils/libstructutils.h"
#include "libprintutils.h"

void	create_display_bench_string(t_stack *game_stack)
{
	char	*bench_string;

	bench_string = ft_strdup("");
	assemble_string(game_stack, &bench_string);
	write(2, bench_string, ft_strlen(bench_string));
	free(bench_string);
}

char	*bench_method_string_1(t_stack *game_stack)
{
	char	*return_string;

	if (game_stack->adaptive_on)
	{
		return_string = ft_strdup("Adaptive / ");
		return (return_string);
	}
	else if (game_stack->method == SIMPLE)
	{
		return_string = ft_strdup("Simple / ");
		return (return_string);
	}
	else if (game_stack->method == MEDIUM)
	{
		return_string = ft_strdup("Medium / ");
		return (return_string);
	}
	else if (game_stack->method == COMPLEX)
	{
		return_string = ft_strdup("Complex / ");
		return (return_string);
	}
	return_string = ft_strdup("");
	return (return_string);
}

char	*bench_method_string_2(t_stack *game_stack)
{
	char	*return_string;

	if (game_stack->method == SIMPLE)
	{
		return_string = ft_strdup("0(n2)");
		return (return_string);
	}
	else if (game_stack->method == MEDIUM)
	{
		return_string = ft_strdup("0(n/n)");
		return (return_string);
	}
	else if (game_stack->method == COMPLEX)
	{
		return (ft_strdup("0(nlogn)"));
		return (return_string);
	}
	return_string = ft_strdup("");
	return (return_string);
}

void	assemble_3_first_string(t_stack *game_stack, char **bs)
{
	char	*cd;
	char	*s_bench1;
	char	*s_bench2;
	char	*ttl_ops;

	s_bench1 = bench_method_string_1(game_stack);
	s_bench2 = bench_method_string_2(game_stack);
	ttl_ops = ft_itoa(game_stack->op_count.total);
	cd = ft_ftoa(game_stack->computed_disorder);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] disorder: "), cd);
	*bs = ft_strjoin(*bs, "%\n[bench] strategy: ");
	*bs = ft_strjoin(ft_strjoin(*bs, s_bench1), s_bench2);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] total_ops: "), ttl_ops);
	free(cd);
	free(ttl_ops);
	free(s_bench1);
	free(s_bench2);
}

void	assemble_string(t_stack *game_stack, char **bs)
{
	char	*bench_str;

	bench_str = ft_strdup("");
	assemble_3_first_string(game_stack, bs);
	count_assemble_operations_1(game_stack, &bench_str);
	*bs = ft_strjoin(ft_strjoin(*bs, "\n[bench] "), bench_str);
	free(bench_str);
	bench_str = ft_strdup("");
	count_assemble_operations_2(game_stack, &bench_str);
	count_assemble_operations_3(game_stack, &bench_str);
	*bs = ft_strjoin(ft_strjoin(*bs, "[bench] "), bench_str);
	free(bench_str);
}
