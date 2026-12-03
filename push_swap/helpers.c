#include "push_swap.h"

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
	*val = sign * (int)(valid);
	return (1);
}
