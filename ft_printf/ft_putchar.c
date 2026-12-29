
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

int ft_putchar(char c, t_flags flags)
{
    int count;
    int check;

    if (flags.width > 0 && flags.minus == 0)
        count += pading_space(flags.width - 1);
    check = write(1, &c, 1);
    if (check == -1)
        return (-1);
    check += check;
    if (flags.minus == 1)
        count += pading_space(flags.width - 1);
    return (count);
}
