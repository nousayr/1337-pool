
#include "ft_printf.h"

int ft_putchar_bonus(char c, t_flags flags, t_variable val)
{
	if (flags.width > 1 && flags.minus == 0)
	{
		val.check = pading_space(flags.width - 1);
		if (val.check == -1)
			return (-1);
		val.count += val.check;
	}
	val.check = write(1, &c, 1);
	if (val.check == -1)
		return (-1);
	val.count += val.check;
	if (flags.width > 1 && flags.minus == 1)
	{
		val.check = pading_space(flags.width - 1);
		if (val.check == -1)
			return (-1);
		val.count += val.check;
	}
	return (val.count);
}
