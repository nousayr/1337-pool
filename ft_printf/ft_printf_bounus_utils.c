
#include "ft_printf.h"

int	pading_space(int len)
{
	int	count;

	count = 0;
	while (len > 0)
	{
		count += write(1, " ", 1);
		len--;
	}
	return (count);
}

int	pading_zero(int len)
{
	int	count;

	count = 0;
	while (len > 0)
	{
		count += write(1, "0", 1);
		len--;
	}
	return (count);
}