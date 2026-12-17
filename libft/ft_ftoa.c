/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ftoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arwan <arwan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:05:40 by arwan             #+#    #+#             */
/*   Updated: 2026/12/13 12:09:49 by arwan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_ftoa(float n)
{
	char	*return_string;
	char	*s_integer_part;
	char	*s_fractional_part;
	int		integer_part;
	int		fractional_part;

	return_string = ft_strdup("");
	n = n * 100;
	integer_part = (int)n;
	s_integer_part = ft_itoa(integer_part);
	return_string = ft_strjoin(return_string, s_integer_part);
	return_string = ft_strjoin(return_string, ".");
	fractional_part = (int)(((float)n - (float)((int)n)) * 100);
	s_fractional_part = ft_itoa(fractional_part);
	return_string = ft_strjoin(return_string, s_fractional_part);
	free(s_integer_part);
	free(s_fractional_part);
	return (return_string);
}
