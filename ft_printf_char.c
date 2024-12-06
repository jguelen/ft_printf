/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 14:54:42 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/03 15:57:03 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_percent(t_printf_format *format)
{
	format->total_len = write(1, "%", 1);
	return (format->total_len);
}

int	ft_printf_char(t_printf_format *format)
{
	int	i;

	i = 0;
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
	{
		while (i++ < (format->minwidth - 1))
		{
			if (write(1, " ", 1) == -1)
				return (-1);
		}
	}
	if (i++ && write(1, &format->var.c, 1) == -1)
		return (-1);
	if (format->flags & PRINTF_MINUSFLAG)
	{
		while (i++ < format->minwidth)
		{
			if (write(1, " ", 1) == -1)
				return (-1);
		}
	} 
	return (i);
}
