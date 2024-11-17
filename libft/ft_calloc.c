/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/25 10:29:48 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*ptr;
	size_t	i;
	size_t	block;

	i = 0;
	if (nmemb != 0 && (SIZE_T_MAX / nmemb) < size)
		return (NULL);
	block = nmemb * size;
	ptr = (char *)malloc(block * sizeof(char));
	if (block == 0 || ptr == NULL)
		return (ptr);
	while (i < block)
		ptr[i++] = 0;
	return (ptr);
}
