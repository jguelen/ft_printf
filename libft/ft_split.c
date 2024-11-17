/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 16:29:21 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 16:44:25 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

/* Presumes s not to be NULL
Returns the number of non-empty c separated words in s*/
static size_t	ft_word_count(const char *s, char c)
{
	size_t	count;
	int		flag;

	count = 0;
	flag = 1;
	while (*s)
	{
		if (flag && *s != c)
		{
			flag = 0;
			count++;
		}
		if (!flag && *s == c)
			flag = 1;
		s++;
	}
	return (count);
}

static size_t	ft_firstwordlen(const char *s, char c)
{
	size_t	len;

	len = 0;
	while (*s == c)
		s++;
	while (*s && *s != c)
	{
		len++;
		s++;
	}
	return (len);
}

/*Frees the first i cells of split array then the array itself*/
static void	ft_freesplit(char **split_array, size_t i)
{
	size_t	j;

	j = 0;
	while (j < i)
		free(split_array[j++]);
	free(split_array);
}

static	char	*ft_strdupandmove(char **s, char c)
{
	char	*copy;
	size_t	len;
	size_t	i;

	while (**s && **s == c)
		(*s)++;
	len = ft_firstwordlen(*s, c);
	copy = (char *) malloc((len + 1) * sizeof(char));
	if (copy == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i++] = **s;
		(*s)++;
	}
	copy[i] = '\0';
	return (copy);
}

char	**ft_split(char const *s, char c)
{
	char	**split_array;
	size_t	wc;
	size_t	i;

	wc = ft_word_count(s, c);
	split_array = (char **) malloc((wc + 1) * sizeof(char *));
	if (split_array == NULL)
		return (NULL);
	while (*s == c)
		s++;
	i = 0;
	while (i < wc)
	{
		split_array[i] = ft_strdupandmove((char **)&s, c);
		if (split_array[i] == NULL)
			return (ft_freesplit(split_array, i), NULL);
		i++;
	}
	split_array[i] = NULL;
	return (split_array);
}
