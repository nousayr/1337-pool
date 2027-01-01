
#include "ft_printf.h"
#include <stdio.h>

int ft_print_add(unsigned long add)
{
	char *str;
	int count;
	char c;

	count = 0;
	str = "0123456789abcdef";
	if (add > 15)
		count += ft_print_add(add / 16);
	c = str[add % 16];
	count += write(1, &c, 1);
	return (count);
}

static int ft_mang_null(t_flags flags, t_variable *val)
{
	val->len_digits = 5;
	if (flags.dot == 1 && flags.precision < 5)
		return (pading_space(flags.width));
	if (flags.width > val->len_digits && flags.minus == 0)
	{
		if ((val->check = pading_space(flags.width - val->len_digits)) == -1)
			return (-1);
		val->count += val->check;
	}
	val->check = write(1, "(nil)", 5);
	if (val->check == -1)
		return (-1);
	val->count += val->check;
	if(flags.minus == 1 && flags.width > val->len_digits)
	{
		val->check += pading_space(flags.width - val->len_digits);
		if (val->check == -1)
			return (-1);
		val->count += val->check;
	}
	if ((val->check = pading_space(flags.width - val->len_digits)) == -1)
		return (-1);
	val->count += val->check;
	return (val->count);
}

int ft_putadd(unsigned long add, t_flags flags, t_variable val)
{
	if (!add)
		return (ft_mang_null(flags, &val));
	if (flags.dot == 1 && flags.precision > 12)
		val.len_zeros = flags.precision - 12;
	val.len_space = (flags.width - (2 + val.len_zeros + 12));
	if (val.len_space < 0)
		val.len_space = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
		val.count += pading_space(val.len_space);
	val.count += write(1, "0x", 2);
	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
	{
		if ((val.check = pading_zero(val.len_space)) == -1)
			return (-1);
		val.count += val.check;
	}
	if ((val.check = pading_zero(val.len_zeros)) == -1)
		return (-1);
	val.count += val.check;
	if ((val.check = ft_print_add(add)) == -1)
		return (-1);
	val.count += val.check;
	if (flags.minus == 1)
		val.count += pading_space(val.len_space);
	return (val.count);
}
