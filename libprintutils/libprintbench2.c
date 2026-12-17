/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libprintbench2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:08:55 by arwan             #+#    #+#             */
/*   Updated: 2026/12/17 11:18:47 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include "../libft/libft.h"
#include "../libstructutils/libstructutils.h"
#include "libprintutils.h"

void	count_assemble_operations_1(t_stack *game_stack, char **bench_str)
{
	char	*sa;
	char	*sb;
	char	*ss;
	char	*pa;
	char	*pb;

	sa = ft_itoa(game_stack->op_count.sa);
	sb = ft_itoa(game_stack->op_count.sb);
	ss = ft_itoa(game_stack->op_count.ss);
	pa = ft_itoa(game_stack->op_count.pa);
	pb = ft_itoa(game_stack->op_count.pb);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " sa: "), sa);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " sb: "), sb);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " ss: "), ss);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " pa: "), pa);
	*bench_str = ft_strjoin(ft_strjoin(*bench_str, " pb: "), pb);
	*bench_str = ft_strjoin(*bench_str, "\n");
	free(sa);
	free(sb);
	free(ss);
	free(pa);
	free(pb);
}

void	count_assemble_operations_2(t_stack *game_stack, char **bench_str)
{
	char	*ra;
	char	*rb;
	char	*rr;
	char	*rra;

	ra = ft_itoa(game_stack->op_count.ra);
	rb = ft_itoa(game_stack->op_count.rb);
	rr = ft_itoa(game_stack->op_count.rr);
	rra = ft_itoa(game_stack->op_count.rra);
	*bench_str = ft_strjoin(*bench_str, " ra: ");
	*bench_str = ft_strjoin(*bench_str, ra);
	*bench_str = ft_strjoin(*bench_str, " rb: ");
	*bench_str = ft_strjoin(*bench_str, rb);
	*bench_str = ft_strjoin(*bench_str, " rr: ");
	*bench_str = ft_strjoin(*bench_str, rr);
	*bench_str = ft_strjoin(*bench_str, " rra: ");
	*bench_str = ft_strjoin(*bench_str, rra);
	free(ra);
	free(rb);
	free(rr);
	free(rra);
}

void	count_assemble_operations_3(t_stack *game_stack, char **bench_str)
{
	char	*rrb;
	char	*rrr;

	rrb = ft_itoa(game_stack->op_count.rrb);
	rrr = ft_itoa(game_stack->op_count.rrr);
	*bench_str = ft_strjoin(*bench_str, " rrb: ");
	*bench_str = ft_strjoin(*bench_str, rrb);
	*bench_str = ft_strjoin(*bench_str, " rrr: ");
	*bench_str = ft_strjoin(*bench_str, rrr);
	*bench_str = ft_strjoin(*bench_str, "\n");
	free(rrb);
	free(rrr);
}
