/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_parsing.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:38:17 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/29 18:46:37 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*an atoi-like would work here because no consideration is to be given to 
characters in isspace since we start by testing a digit (same therefore goes for
negative field widths). Overflow is detected by the real printf*/
/*ft_printf_atoi should return -1 in case of overflow.*/
static void	ft_getprintf_format(const char **s, t_printf_format *format,
	va_list *arg_list)
{
	char	*tmp;

	tmp = (char *)s;
	while (*tmp && strchr(PRINTF_FLAGS, *tmp))
		format->flags |= ft_handle_flag(*tmp++);
	if (*tmp == '*')
		format->minwidth = va_args(*arg_list, int);
	else if (ft_isdigit(*tmp))
		format->minwidth = ft_printf_atoi(tmp, &tmp);
	if (*tmp == '.')
	{
		format->flags |= ft_handle_flag(*tmp++);
		if (*tmp == '*')
			format->precision = va_args(*arg_list, int);
		else if (ft_isdigit(*tmp))
			format->precision = ft_printf_atoi(tmp, &tmp);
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
			ft_print_printf_format(format);
			len += format->total_len;
		}
	}
	return (len);
}
