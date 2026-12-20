#include "push_swap.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

int ft_strcmp(char *s1, char *s2)
{
	size_t i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (1);
		i++;
	}
	if (!s1[i] && !s2[i])
		return (0);
	return (1);
}

size_t	len_strs(char **s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		i++;
	}
	return (i);
}


int node_pos(t_list *a, int index)
{
	int pos = 0;
	while (a)
	{
		if (a->index == index)
		{
			break;
		}
		a = a->next;
		pos++;
	}
	return pos;
}

void pased_index(t_list *a)
{
	t_list *save;
	t_list *tmp;
	
	save = a;
	while (a)
	{
		tmp = save;
		while (tmp)
		{
			if (a->content > tmp->content)
			{
				(a->index)++;
			}
			tmp = tmp->next;
		}
		a = a->next;
	}
}
