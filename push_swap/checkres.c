#include "push_swap.h"

int	ft_atoi(char *str, long *val)
{
	size_t		i;
	int			sign;
	long		valid;

	i = 0;
	sign = 1;
	valid = 0;
	while ((str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		valid = (valid * 10) + (str[i] - '0');
		if (sign * valid > 2147483647 || sign * valid < -2147483648)
			return (0);
		i++;
	}
	*val = (sign * (valid));
	return (1);
}

void cleaning(t_list **a, char **str)
{
	ft_lstclear(a);
	if (!str)
		return ;
	ft_free_all(str, len_strs(str));
	write(2, "Error\n", 6);
}

int	ft_valid(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while ((str[i] == ' ' || (str[i] >= 9 && str[i] <= 13)))
		i++;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (0);
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i])
		return (0);
	return (1);
}


int is_flag(char *str, int *flag, int *bench)
{
    if (!ft_strcmp(str, "--bench"))
        *bench = 1;
	else if (!ft_strcmp(str, "--simple"))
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
	if (!str)
		return (write(2, "Error\n", 6), 0);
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
