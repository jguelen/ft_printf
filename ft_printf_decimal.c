/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_decimal.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:52:39 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/09 18:18:01 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printf_putint(t_printf_format *format)
{
	if ()
		return (-1);
}

int	ft_printf_int(t_printf_format *format)
{
	if (format->var.i < 0)
		format->total_len++;
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
	{
		if ((format->flags & ~PRINTF_ZEROFLAG) == format->flags
				&& ft_pad_char(format, " ") == -1)
			return (-1);
		else if (ft_pad_char(format, "0") == -1)
			return (-1);
	}
	ft_print_str(format->prefix, INT_MAX);
	if (ft_printf_putint(format) == -1)
		return (-1);
	if (format->flags & PRINTF_MINUSFLAG)
		ft_pad_char(format, " ");
	return (format->total_len);
}

int	ft_printf_putuint_base(t_printf_format *format, char *base,
								int base_len)
{
}

int	ft_printf_uint(t_printf_format *format)
{
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
	{
		if ((format->flags & ~PRINTF_ZEROFLAG) == format->flags
				&& ft_pad_char(format, " ") == -1)
			return (-1);
		else if (ft_pad_char(format, "0") == -1)
			return (-1);
	}
	ft_printf_putuint_base(format, "0123456789", 10);
	return (format->total_len);
}
