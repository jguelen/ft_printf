/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:39:10 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/27 14:54:04 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

/*Does not deal with overflows but doesn't need to.*/
unsigned long long	ft_ull_pow(unsigned long long n, int power)
{
	unsigned long long	calc;
	int					i_pow;

	calc = 1;
	i_pow = 1;
	if (power < 0)
		return (0);
	while (i_pow++ <= power)
		calc *= n;
	return (calc);
}

int	ft_ull_dlen_hexa(unsigned long long n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0 && len++)
		n /= HEX_LEN;
	return (len);
}

#include <stdio.h>

int	main(void)
{
	int				i;
	unsigned int	n;

	n = 0;
	i = printf("%#X", n);
	printf("\n%d", i);
	return (0);
}
