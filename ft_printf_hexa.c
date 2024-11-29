/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:39:10 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/29 09:56:30 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_ull_base_fd(unsigned long long n, char *base, int base_size, int fd)
{
	unsigned long long	calc;
	char				buf[20];
	int					i;

	if (n == 0)
		ft_putchar_fd('0', fd);
		return (1);
	calc = n;
	i = 19;
	while (calc != 0)
	{
		buf[i--] = calc % base_size;
		calc /= base_size;
	}
	i++;
	write(fd, buf + i, 20 - i);
	return (n);
}
/*
#include <stdio.h>

int	main(void)
{
	int				i;
	unsigned int	n;

	n = 0;
	i = printf("%#X", n);
	printf("\n%d", i);
	return (0);
}*/
