/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 10:22:18 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/24 13:51:46 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	ls;

	i = 0;
	ls = ft_strlen(src);
	if (size == 0)
		return (ls);
	if (dst != src)
	{
		while (src[i] && i < size - 1)
		{
			dst[i] = src[i];
			i++;
		}
	}
	dst[i] = '\0';
	return (ls);
}
/*
#include <stdio.h>
#include <bsd/string.h>

int main (void)
{
	char buff1[] = "abcd\0";
	char buff2[] = "abcd\0";
	printf("\n~%zu~\n", strlcpy(buff1, buff1+1, 3));
	printf("\n~%zu~\n", ft_strlcpy(buff2, buff2+1, 3));
	return (0);
}*/
