/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_parsing.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:38:17 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/18 16:31:58 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_parsing(const char *s, va_list *arg_list)
{
	t_printf_format	format;
	int				len;

	len = 0;
	if (!s)
		return (255);
	while (*s)
	{
		if (*s == '%')
		{
			ft_bzero(format, sizeof(t_printf_format));
			ft_get_printf_format(&s, arg_list, &format);
			ft_print_from_format(format);
			len += format->total_len;	
		}
		else
		{
			ft_putchar_fd(*s, 1);
			len++;
		}
		s++;
	}
	return (len);
}
