#include "push_swap.h"

void	ft_lstclear(t_list **lst)
{
	t_list	*new;
	t_list	*site;

	if (!lst)
		return ;
	new = *lst;
	while (new)
	{
		site = new;
		new = new->next;
		free(site);
	}
	*lst = NULL;
}

t_list	*ft_lstnew(long content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = (int)content;
	node->next = NULL;
	node->index = 0;
	return (node);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*node;

	if (!lst || !new)
		return ;
	if (*lst)
	{
		node = ft_lstlast(*lst);
		node->next = new;
	}
	else
	{
		*lst = new;
	}
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}

int	ft_lstsize(t_list *lst)
{
	int	len;

	len = 0;
	while (lst)
	{
		len++;
		lst = lst->next;
	}
	return (len);
}