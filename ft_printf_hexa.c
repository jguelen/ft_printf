/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/18 10:39:10 by jguelen           #+#    #+#             */
/*   Updated: 2024/11/25 16:20:58 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	len_hexa()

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
