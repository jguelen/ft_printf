/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_parsing.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:38:17 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/01 10:41:09 by jguelen          ###   ########.fr       */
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
	if (c == 'c')
		return (PRINTF_CHARSPEC);
	if (c == 's')
		return (PRINTF_STRINGSPEC);
	if (c == 'p')
		return (PRINTF_POINTERSPEC);
	if (c == 'd' || c == 'i')
		return (PRINTF_INTSPEC);
	if (c == 'u')
		return (PRINTF_UINTSPEC);
	if (c == 'x')
		return (PRINTF_HEXA_LOWSPEC);
	if (c == 'X')
		return (PRINTF_HEXA_UPSPEC);
	if (c == '%')
		return (PRINTF_PERCENTSPEC);
	return (PRINTF_NOSPEC);
}

static t_printf_var	ft_get_var(t_printf_spec specifier, va_list *arg_list)
{
	t_printf_var	var;

	var.p = NULL;
	if (specifier == PRINTFCHARSPEC)
		var = va_arg(*arg_list, char);
	else if (specifier == PRINTF_STRINGSPEC)
		var.s = va_arg(*arg_list, char *);
	else if (specifier == PRINTF_POINTERSPEC)
		var.p = va_arg(*arg_list, void *);
	else if (specifier == PRINTF_INTSPEC)
		var.i = va_arg(*arg_list, char *);
	else if (specifier == PRINTF_UINTSPEC || specifier == PRINTF_HEXA_LOWSPEC
		|| specifier == PRINTF_HEXA_UPSPEC)
		var.u = va_arg(*arg_list, unsigned int);
}

/*an atoi-like would work here because no consideration is to be given to 
characters in isspace since we start by testing a digit (same therefore goes for
negative field widths). Overflow is detected by the real printf*/
/*ft_printf_atoi should return an identifiable error in case of overflow.*/
/*TODO deal with the caseS where * gives out a negative number*/
static void	ft_getprintf_format(const char **s, t_printf_format *format,
	va_list *arg_list)
{
	char	*tmp;

	tmp = (char *)s;
	while (*tmp && ft_strchr(PRINTF_FLAGS, *tmp))
		format->flags |= ft_get_flag(*tmp++);
	if (*tmp == '*')
		format->minwidth = (long)va_args(*arg_list, int);
	else if (ft_isdigit(*tmp))
		format->minwidth = ft_printf_atoi(tmp, &tmp);
	if (*tmp == '.')
	{
		format->flags |= PRINTF_DOTFLAG;
		if (*tmp == '*')
			format->precision = (long)va_args(*arg_list, int);
		else if (ft_isdigit(*tmp))
			format->precision = ft_printf_atoi(tmp, &tmp);
		else
			format->flags &= ~PRINTF_DOTFLAG;
	}
	format->specifier = ft_get_spec(*tmp);
	if (*tmp && ft_strchr(PRINTF_SPECLIST, *tmp))
	{
		format->var = ft_get_var(format->specifier, arg_list);
		*s = tmp + 1;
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
