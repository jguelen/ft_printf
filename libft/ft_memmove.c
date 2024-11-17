/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 10:22:18 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 16:08:59 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

/*Presumes dest and src not to be NULL*/
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (dest == src || n == 0)
		return (dest);
	if (dest < src)
	{
		while (i < n)
		{
			((char *) dest)[i] = ((char *) src)[i];
			i++;
		}
	}
	else
	{
		i = n - 1;
		while (i != 0)
		{
			((char *) dest)[i] = ((char *) src)[i];
			i--;
		}
		((char *) dest)[i] = ((char *) src)[i];
	}
	return (dest);
}
