/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_str.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:40:22 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/11 14:24:00 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/* c points to the character used to pad*/
int	ft_pad_char(t_printf_format *format, char *c)
{
	while (format->total_len < format->minwidth)
	{
		if (write(1, c, 1) == -1)
			return (-1);
		format->total_len++;
	}
	return (format->total_len);
}

int	ft_printf_str(const char *str, int maxchar)
{
	int		len;
	char	*s;

	len = 0;
	s = (char *)str;
	if (s == NULL)
	{
		if (maxchar >= 6)
			return (ft_printf_str("(null)", INT_MAX));
		return (0);
	}
	while (s[len] && len < maxchar)
		len++;
	return ((int)write(1, s, len));
}

int	ft_printf_string(t_printf_format *format)
{
	int	i;

	i = INT_MAX;
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
	{
		if (ft_pad_char(format, " ") == -1)
			return (-1);
	}
	if (format->flags & PRINTF_DOTFLAG)
		i = (int)format->precision;
	if (ft_printf_str(format->var.s, i) == -1)
		return (-1);
	if (ft_pad_char(format, " ") == -1)
		return (-1);
	return (format->total_len);
}

int	ft_printf_badspec(t_printf_format *format)
{
	return (format->total_len);
}
/*
//TODO write field width and precision
int	ft_printf_badspec(t_printf_format *format)
{
	int	i;

	i = 0;
	if ((format->flags & PRINTF_HASHTAGFLAG) && write(1, "#", 1) == -1)
		return (-1);
	if ((format->flags & PRINTF_PLUSFLAG) && write(1, "+", 1) == -1)
		return (-1);
	if ((format->flags & PRINTF_SPACEFLAG)
		&& (format->flags & ~PRINTF_PLUSFLAG) == format->flags
		&& write(1, " ", 1) == -1)
		return (-1);
	if ((format->flags & PRINTF_MINUSFLAG) && write(1, "-", 1) == -1)
		return (-1);
	if ((format->flags & PRINTF_ZEROFLAG)
		&& write(1, "0", 1) == -1)
		return (-1);
	// WRITE FIELD WIDTH AND '.'-PRECEDED PRECISION
	if (write(1, &format->var.c, 1) == -1 && i++)
		return (-1);
	return (format->total_len);
}*/
