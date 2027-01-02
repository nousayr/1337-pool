
#include "ft_printf.h"

int	ft_print_nbr(long nbr)
{
	char	c;
	int		count;
	int		check;

	count = 0;
	if (nbr > 9)
	{
		check = ft_print_nbr(nbr / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	c = (nbr % 10) + '0';
	check = write(1, &c, 1);
	if (check == -1)
		return (-1);
	count += 1;
	return (count);
}

static void	manag_sign(long *nbr, t_flags flags, t_variable *val)
{
	val->sign = 0;
	if (*nbr < 0)
	{
		val->sign = '-';
		*nbr = -(*nbr);
	}
	else
	{
		if (flags.plus == 1)
			val->sign = '+';
		else if (flags.space == 1)
			val->sign = ' ';
	}
	if (flags.dot == 1 && flags.precision == 0 && *nbr == 0)
		val->len_digits = 0;
	else
		val->len_digits = len_nbr(*nbr, 10);
}

static int	ft_putnbr_last(long nbr, t_flags flags, t_variable *val)
{
	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
	{
		val->check = pading_zero(val->len_space);
		if (val->check == -1)
			return (-1);
		val->count += val->check;
	}
	val->check = pading_zero(val->len_zeros);
	if (val->check == -1)
		return (-1);
	val->count += val->check;
	if (val->len_digits > 0)
	{
		if ((val->check = ft_print_nbr(nbr)) == -1)
			return (-1);
		val->count += val->check;
	}
	if (flags.minus == 1)
	{
		val->check = pading_space(val->len_space);
		if (val->check == -1)
			return (-1);
		val->count += val->check;
	}
	return (val->count);
}

int ft_putnbr_bonus(long nbr, t_flags flags, t_variable val)
{
	manag_sign(&nbr, flags, &val);
	if (flags.dot == 1 && flags.precision > val.len_digits)
		val.len_zeros = flags.precision - val.len_digits;
	val.len_space = flags.width - ((val.sign != 0) + val.len_zeros
			+ val.len_digits);
	if (val.len_space < 0)
		val.len_space = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
	{
		val.check = pading_space(val.len_space);
		if (val.check == -1)
			return (-1);
		val.count += val.check;
	}
	if (val.sign != 0)
	{
		val.check = write(1, &val.sign, 1);
		if (val.check == -1)
			return (-1);
		val.count += val.check;
	}
	return (ft_putnbr_last(nbr, flags, &val));
}

