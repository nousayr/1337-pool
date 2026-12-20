/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 23:09:08 by nodellao          #+#    #+#             */
/*   Updated: 2026/10/30 14:55:36 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*site;

	if (!lst && !del)
		return ;
	while (*lst)
	{
		del((*lst)->content);
		site = (*lst);
		*lst = (*lst)->next;
		free(site);
	}
}
