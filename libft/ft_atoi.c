/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 13:39:57 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static int	ft_isspace(char c)
{
	return ((c == ' ' || c == '\f' || c == '\n'
			|| c == '\r' || c == '\t' || c == '\v'));
}

int	ft_atoi(const char *nptr)
{
	int	sign;
	int	calc;

	sign = 1;
	calc = 0;
	while (*nptr && ft_isspace(*nptr))
		nptr++;
	if (*nptr == '+' || *nptr == '-')
	{
		sign = 1 - 2 * (*nptr == '-');
		nptr++;
	}
	while (*nptr && ft_isdigit(*nptr))
	{
		calc = calc * 10 + (*nptr - '0');
		nptr++;
	}
	return (sign * calc);
}
/*
#include <stdio.h>
int	main()
{
	printf("%d\n", atoi("-2147483648"));
	printf("%d\n", ft_atoi("-2147483648"));
	printf("%d\n", atoi("-2147483649"));
	printf("%d\n", ft_atoi("-2147483649"));
	printf("%d\n", atoi("+2147483647"));
	printf("%d\n", ft_atoi("+2147483647"));
	printf("%d\n", atoi("2147483648"));
	printf("%d\n", ft_atoi("2147483648"));
	printf("%d\n", atoi("2147483649"));
	printf("%d\n", ft_atoi("2147483649"));
	printf("%d\n", atoi("0"));
	printf("%d\n", ft_atoi("0"));
	printf("%d\n", atoi("++2147483649"));
	printf("%d\n", ft_atoi("++2147483649"));
	return (0);
}
*/
