/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 15:23:04 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/23 16:33:32 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*buf;
	void	*tmpcontent;

	if (lst == NULL)
		return (NULL);
	tmpcontent = f(lst->content);
	new = ft_lstnew(tmpcontent);
	if (new == NULL)
		return (del(tmpcontent), NULL);
	buf = new;
	while (lst->next)
	{
		tmpcontent = f(lst->next->content);
		buf->next = ft_lstnew(tmpcontent);
		if (buf->next == NULL)
		{
			del(tmpcontent);
			return (ft_lstclear(&new, del), NULL);
		}
		buf = buf->next;
		lst = lst->next;
	}
	return (new);
}
