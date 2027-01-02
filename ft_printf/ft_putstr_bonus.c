
#include "ft_printf.h"

static int ft_mang_null(t_flags flags, t_variable val)
{
    val.len_digits = 6;
	if (flags.dot == 1 && flags.precision < 6)
		return (pading_space(flags.width));
    if (flags.width > val.len_digits && flags.minus == 0)
    {
        val.check = pading_space(flags.width - val.len_digits);
        if (val.check == -1)
            return (-1);
        val.count += val.check;
    }
    val.check = write(1, "(null)", 6);
    if (val.check == -1)
        return (-1);
    val.count += val.check;
    if(flags.minus == 1 && flags.width > val.len_digits)
    {
        val.check = pading_space(flags.width - val.len_digits);
        if (val.check == -1)
            return (-1);
        val.count += val.check;
    }
    return (val.count);
}

int ft_putstr_bonus(char *str, t_flags flags, t_variable val)
{
    if (!str)
        return (ft_mang_null(flags, val));
    while (str[val.len_digits])
        val.len_digits++;
    if (flags.dot == 1 && flags.precision < val.len_digits)
        val.len_digits = flags.precision;
    if (flags.width > val.len_digits && flags.minus == 0)
    {
        val.check = pading_space(flags.width - val.len_digits);
        if (val.check == -1)
            return (-1);
    }
    val.count += val.check;
    val.check = write(1, str, val.len_digits);
    if (val.check == -1)
        return (-1);
    val.count += val.check;
    if(flags.minus == 1 && flags.width > val.len_digits)
    {
        val.check = pading_space(flags.width - val.len_digits);
        if (val.check == -1)
            return (-1);
        val.count += val.check;
    }
    return (val.count);
}
