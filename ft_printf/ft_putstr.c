
#include "ft_printf.h"

int	pading_space(int len)
{
	int	count;
    int check;

	count = 0;
	while (len > 0)
	{
        check = write(1, " ", 1);
        if (check == -1)
            return (-1);
        count += check;
		len--;
	}
	return (count);
}

int	pading_zero(int len)
{
	int	count;
    int check;

	count = 0;
	while (len > 0)
	{
        check = write(1, "0", 1);
        if (check == -1)
            return (-1);
        count += check;
		len--;
	}
	return (count);
}

int ft_mang_null(t_flags flags, int count)
{
    int len;
    int check;

    len = 6;
    check = 0;
	if (flags.dot == 1 && flags.precision < 6)
		return (pading_space(flags.width));
    if (flags.width > len && flags.minus == 0)        
    check = pading_space(flags.width - len);
    if (check == -1)
        return (-1);
    count += check;
    check = write(1, "(null)", 6);
    if (check == -1)
        return (-1);
    count += check;
    if(flags.minus == 1 && flags.width > len)
    {
        check = pading_space(flags.width - len);
        if (check == -1)
            return (-1);
        count += check;
    }
    return (count);
}

int ft_putstr_last(char *str, t_flags flags, int *len, int *count)
{
    int check;

    if (!str)
        return (ft_mang_null(flags, *count));
    while (str[*len])
        *len++;
    if (flags.dot == 1 && flags.precision < *len)
        *len = flags.precision;
    if (flags.width > *len && flags.minus == 0)
    {
        check = pading_space(flags.width - *len);
        if (check == -1)
            return (-1);
    }
    *count += check;
    check = write(1, str, *len);
    if (check == -1)
        return (-1);
    *count += check;
    if(flags.minus == 1 && flags.width > *len)
        check = pading_space(flags.width - *len);
    if (check == -1)
        return (-1);
    *count += check;
    return (*count);
}

int ft_putstr(char *str, t_flags flags)
{
    int len;
    int count;

    return(ft_putstr_last(str, flags, &len, &count));
}