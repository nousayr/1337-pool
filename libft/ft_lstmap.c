/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 23:14:14 by nodellao          #+#    #+#             */
/*   Updated: 2026/10/30 14:56:29 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*creat;
	t_list	*ret_list;
	void	*content;

	if (!lst || !f)
		return (NULL);
	ret_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		creat = ft_lstnew(content);
		if (!creat)
		{
			if (del)
				del(content);
			ft_lstclear(&ret_list, del);
			return (NULL);
		}
		ft_lstadd_back(&ret_list, creat);
		lst = lst->next;
	}
	return (ret_list);
}
