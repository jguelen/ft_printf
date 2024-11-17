/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 14:17:14 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

/*Presumes s not to be NULL*/
char	*ft_strrchr(const char *s, int c)
{
	char	*s2;

	s2 = NULL;
	while (*s)
	{
		if (*s == (char) c)
			s2 = (char *)s;
		s++;
	}
	if (*s == (char) c)
		s2 = (char *)s;
	return (s2);
}
