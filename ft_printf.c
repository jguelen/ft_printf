/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 09:32:35 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/25 12:56:38 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
/*
int	ftprintf(const char *s, ...)
{
	va_list	arg_list;
	int		len;

	va_start(arg_list, s);
	len = ft_printf_parsing(s, &arg_list);
	va_end(arg_list);
	return (len);
}*/
#include <stdio.h>

int main(void)
{
	char	*s;

	s = NULL;
	printf("%s", s);
	return (0);
}
