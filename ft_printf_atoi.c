/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_atoi.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/01 13:45:04 by jguelen           #+#    #+#             */
/*   Updated: 2024/12/01 17:16:53 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*Does not deal with the isspace(3) characters.
* Deals with one - or + sign indicator even if it is useless in the present 
* case of printf.
* @RETURN a long castable into an int or LONG_MAX (LONG_MIN) if overflow has
* occurred in the positive (negative). 
*/
long	ft_printf_atoi(char *str, char **current)
{
	long	calc;
	int		sign;

	calc = 0;
	sign = 1;
	if (*str == '+' || *str == '-')
		sign = 1 - 2 * (*str++ == '-');
	while (*str && ft_isdigit(*str))
	{
		if (calc > (INT_MAX / 10)
			|| (calc == (INT_MAX % 10) && (INT_MAX % 10) < (*str - '0')))
			return (LONG_MAX);
		else if (calc < (INT_MIN / 10)
			|| (calc == (INT_MIN / 10)
				&& ((INT_MIN % 10) * -1) < (*str - '0')))
			return (LONG_MIN);
		calc = calc * 10 + (*str - '0');
		str++;
	}
	*current = str;
	return (calc * sign);
}
