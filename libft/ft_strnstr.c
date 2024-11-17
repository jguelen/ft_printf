/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 12:34:03 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/23 09:47:48 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

/*little is presumed not to be NULL here. Returns 1 if big starts with little.*/
static int	ft_strncheck(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	while (little[i] && big[i] && i < len)
	{
		if (big[i] != little[i])
			return (0);
		i++;
	}
	if (!little[i])
		return (1);
	return (0);
}

/*Removed NULL entry protection because it needs to crash apparently*/
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	if (*little == '\0')
		return ((char *)big);
	if (len == 0)
		return (NULL);
	while (big[i] && i < len)
	{
		if (ft_strncheck((big + i), little, len - i))
			return ((char *)big + i);
		i++;
	}
	return (NULL);
}
