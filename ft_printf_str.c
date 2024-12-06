/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_str.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:40:22 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/05 18:09:28 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_space(t_printf_format *format, int len)
{
	int	i;

	i = 0;
	while ()
	return (i);
}

int	ft_printf_str(const char *str)
{
	int		len;
	char	*s;

	len = 0;
	s = (char *)str;
	if (!s)
		return (ft_printf_str("(null)"));
	while (s[len])
		len++;
	return ((int)write(1, s, len));
}


int	ft_printf_string(t_printf_format *format)
{
	int	len;
	int	i;

	len = var_len(format);
	if ((format->flags & ~PRINTF_MINUSFLAG) == format->flags)
	{
		i = ft_print_space(format, len);
		if (i == -1)
			return (-1);
		len += i;
	}
	i = ft_printf_str(format->var.s);
	if ( i == -1)
		return (-1);
	len += i;
	format->total_len = len;	
}
