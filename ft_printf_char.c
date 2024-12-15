/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 14:54:42 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/11 14:16:46 by jguelen          ###   ########.fr       */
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
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
		ft_pad_char(format, " ");
	if (write(1, &format->var.c, 1) == -1)
		return (-1);
	return (ft_pad_char(format, " "));
}
