#include "push_swap.h"

size_t	len_strs(char **s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

void cleaning(t_list **a, char **str)
{
	ft_lstclear(a);
	ft_free_all(str, len_strs(str));
	write(2, "Error\n", 6);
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

int is_flag(char *str, int *flag, int *bench)
{
    if (!ft_strcmp(str, "--bench"))
        *bench = 1;
	if (!ft_strcmp(str, "--simple"))
		*flag = 1;
	else if (!ft_strcmp(str, "--medium"))
		*flag = 2;
	else if (!ft_strcmp(str, "--complex"))
		*flag = 3;
	else if (!ft_strcmp(str, "--adaptive"))
		*flag = 4;
	else
		return (0);
    return (1);    
}

int check_argument(char **str, t_list **a, int *flag, int *bench)
{
    int i;
    long val;
    t_list *node;

    i = 0;
    while (str[i])
    {
		val = 0;
        if (is_flag(str[i], flag, bench))
        {
            i++;
            continue ;
        }
        if (!ft_atoi(str[i], &val) || !ft_valid(str[i]))
            return (cleaning(a, str), 0);
		node = ft_lstnew(val);
		if (!node)
		    return (cleaning(a, str), 0);
		ft_lstadd_back(a, node);
		i++;
    }
	return (1);
}
