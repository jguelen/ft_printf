/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 16:29:21 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/21 12:37:18 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <unistd.h>
#include <stdio.h>

static int	ft_getnbdigits(int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

/*Doesn't handle negative powers and doesn't need to*/
static int	ft_pow(int n, int power)
{
	int	calc;
	int	i_pow;

	calc = 1;
	i_pow = 1;
	if (power < 0)
		return (0);
	while (i_pow++ <= power)
		calc *= n;
	return (calc);
}

/*Does not handle INT_MIN and doesn't need to*/
static int	ft_abs(int n)
{
	if (n < 0)
		n *= -1;
	return (n);
}

void	ft_putnbr_fd(int n, int fd)
{
	int		len;
	char	c;

	len = ft_getnbdigits(n);
	if (n < 0)
		write(fd, "-", 1);
	while (len > 0)
	{
		c = ft_abs((n / ft_pow(10, --len)) % 10) + '0';
		write(fd, &c, 1);
	}
}
/*
int	main(void)
{
	int	i;

	i = 8;
	ft_putnbr_fd(i, 1);
	write(1, "\n", 1);
	i = -2147483648;
	ft_putnbr_fd(i, 1);
	write(1, "\n", 1);
	i = 2147483647;
	ft_putnbr_fd(i, 1);
	write(1, "\n", 1);
	i = 0;
	ft_putnbr_fd(i, 1);
	write(1, "\n", 1);
	return (0);
}*/
