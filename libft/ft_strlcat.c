/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 10:22:18 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/24 14:00:34 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dlen;
	size_t	slen;

	dlen = ft_strlen(dst);
	slen = ft_strlen(src);
	if (dlen >= size)
		return (size + slen);
	i = dlen;
	while (src[i - dlen] && i < size - 1)
	{
		dst[i] = src[i - dlen];
		i++;
	}
	dst[i] = '\0';
	return (dlen + slen);
}
/*
#include <stdio.h>
#include <bsd/string.h>

int main (void)
{
	char buff1[123] = "abcd\0";
	char buff2[123] = "abcd\0";
	printf("\n~%zu~\n", strlcat(buff1, buff1+1, 5));
	printf("\n~%zu~\n", ft_strlcat(buff2, buff2+1, 5));
	return (0);
}*/
