/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_str.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:40:22 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/25 13:46:38 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
