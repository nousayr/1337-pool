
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

int ft_mang_null(t_flags flags)
{
    int len;
    int count;
    int check;

    len = 6;
    count = 0;
    check = 0;
	if (flags.dot == 1 && flags.precision < 6)
		return (pading_space(flags.width));
    if (flags.width > len && flags.minus == 0)
        count += pading_space(flags.width - len);
    check = write(1, "(null)", 6);
    if (check == -1)
        return (-1);
    count += check;
    if(flags.minus == 1 && flags.width > len)
        count += pading_space(flags.width - len);
    return (count);
}

int ft_putstr(char *str, t_flags flags)
{
    int len;
    int count;
    int check;

    len = 0;
    count = 0;
    if (!str)
        return (ft_mang_null(flags));
    while (str[len])
        len++;
    if (flags.dot == 1 && flags.precision < len)
        len = flags.precision;
    if (flags.width > len && flags.minus == 0)
        count += pading_space(flags.width - len);
    check = write(1, str, len);
    if (check == -1)
        return (-1);
    count += check;
    if(flags.minus == 1 && flags.width > len)
        count += pading_space(flags.width - len);
    return (count);
}
