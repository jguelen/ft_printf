/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 09:32:35 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/29 15:14:14 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list			arg_list;
	int				len;
	t_printf_format	format;

	va_start(arg_list, s);
	if (!s)
		return (-1);
	len = ft_printf_parsing(s, &format, &arg_list);
	va_end(arg_list);
	return (len);
}
