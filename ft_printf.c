/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 09:32:35 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/18 10:53:39 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ftprintf(const char *s, ...)
{
	va_list	arg_list;
	int		len;

	va_start(arg_list, s);
	len = ft_printf_parsing(s, &arg_list);
	va_end(arg_list);
	return (len);
}
