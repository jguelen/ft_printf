/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_parsing.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:38:17 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/30 16:52:31 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static t_printf_flag	ft_get_flag(char c)
{
	if (c == '0')
		return (PRINTF_ZEROFLAG);
	if (c == '-')
		return (PRINTF_MINUSFLAG);
	if (c == '#')
		return (PRINTF_HASHTAGFLAG);
	if (c == '+')
		return (PRINTF_PLUSFLAG);
	if (c == ' ')
		return (PRINTF_SPACEFLAG);
	return (PRINTF_NOFLAG);
}

static t_printf_spec	ft_get_spec(char c)
{
	
	return (PRINTF_NOSPEC);
}

/*an atoi-like would work here because no consideration is to be given to 
characters in isspace since we start by testing a digit (same therefore goes for
negative field widths). Overflow is detected by the real printf*/
/*ft_printf_atoi should return -1 in case of overflow.*/
/*TODO deal with the caseS where * gives out a negative number -> return -1*/
static void	ft_getprintf_format(const char **s, t_printf_format *format,
	va_list *arg_list)
{
	char	*tmp;

	tmp = (char *)s;
	while (*tmp && ft_strchr(PRINTF_FLAGS, *tmp))
		format->flags |= ft_get_flag(*tmp++);
	if (*tmp == '*')
		format->minwidth = va_args(*arg_list, int);
	else if (ft_isdigit(*tmp))
		format->minwidth = ft_printf_atoi(tmp, &tmp);
	if (*tmp == '.')
	{
		format->flags |= PRINTF_DOTFLAG;
		if (*tmp == '*')
			format->precision = va_args(*arg_list, int);
		else if (ft_isdigit(*tmp))
			format->precision = ft_printf_atoi(tmp, &tmp);
		else
			format->flags &= ~PRINTF_DOTFLAG;
	}
	format->specifier = ft_get_spec(*tmp);
	if (*tmp && ft_strchr(PRINTF_SPECLIST, *tmp))
	{
		format->var = ft_get_var(format->specifier, arg_list);
		*s = tmp;
	}
}

int	ft_printf_parsing(const char *s, t_printf_format *format, va_list *arg_list)
{
	int	len;
	int	i;

	len = 0;
	if (!s)
		return (-1);
	while (*s)
	{
		i = 0;
		while (s[i] != '%')
			i++;
		i = write(1, s, i);
		s += i;
		len += i;
		if (*s == '%' && s++)
		{
			ft_bzero(format, sizeof(t_printf_format));
			ft_getprintf_format(&s, format, arg_list);
			i = ft_print_printf_format(format);
			if (INT_MAX - len < format->total_len || i == -1)
				return (-1);
			len += format->total_len;
		}
	}
	return (len);
}
