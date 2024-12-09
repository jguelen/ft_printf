/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 17:10:15 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/09 17:27:45 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	get_prefix_format(t_printf_format *format)
{
	if ((format->flags & PRINTF_PLUSFLAG)
		&& format->specifier == PRINTF_INTSPEC && format->var.i >= 0)
	{
		format->fags &= ~PRINTF_SPACEFLAG;
		format->prefix[0] = '+';
		format->prefix_len = 1;
	}
	else if ((format->flags & PRINTF_HASHTAGFLAG)
		&& (format->specifier == PRINTF_HEXA_LOWSPEC
		|| format->specifier == PRINTF_HEXA_UPSPEC) && format->var.u != 0)
	{
		format->prefix = HEXA_RADIX_LOW;
		if (format->specifier == PRINTF_HEXA_UPSPEC)
			format->prefix = HEXA_RADIX_UP;
		format->prefix_len = 2;
	}
	else if ((format->flags & PRINTF_SPACEFLAG)
		&& format->specifier == PRINTF_INTSPEC && format->var.i >= 0)
	{
		format->prefix[0] = ' ';
		format->prefix_len = 1;
	}
	format->total_len += format->prefix_len;
}
