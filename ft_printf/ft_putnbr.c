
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

size_t	len_nbr(long nbr, int base)
{
	size_t	len;

	if (nbr == 0)
		return (1);
	len = 0;
	while (nbr > 0)
	{
		nbr /= base;
		len++;
	}
	return (len);
}

int	ft_print_nbr(long nbr)
{
	char	c;
	int		count;

	count = 0;
	if (nbr > 9)
		count += ft_print_nbr(nbr / 10);
	c = (nbr % 10) + '0';
	count += write(1, &c, 1);
	return (count);
}

void mang_sign(char *sign, long *nbr, int *digits_len, t_flags flags)
{
    *sign = 0;
	if (*nbr < 0)
	{
		*sign = '-';
		*nbr = -(*nbr);
	}
	else
	{
		if (flags.plus == 1)
			*sign = '+';
		else if (flags.space == 1)
			*sign = ' ';
	}
	if (flags.dot == 1 && flags.precision == 0 && *nbr == 0)
		*digits_len = 0;
	else
		*digits_len = len_nbr(*nbr, 10);
}

int	ft_putnbr_last(long nbr, t_flags flags)
{
	char sign;
	int	digits_len;
	int	len_zeros;
	int	len_spaces;
	int	count;

	count = 0;
    mang_sign(&sign, &nbr, &digits_len, flags);
    len_zeros = 0;
	if (flags.dot == 1 && flags.precision > digits_len)
		len_zeros = flags.precision - digits_len;
	len_spaces = flags.width - ((sign != 0) + len_zeros + digits_len);
	if (len_spaces < 0)
		len_spaces = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
		count += pading_space(len_spaces);
	if (sign != 0)
		count += write(1, &sign, 1);
	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
		count += pading_zero(len_spaces);
	count += pading_zero(len_zeros);
	if (digits_len > 0)
		count += ft_print_nbr(nbr);
	if (flags.minus == 1)
		count += pading_space(len_spaces);
	return (count);
}


int ft_putnbr(long nbr, t_flags flags)
{
	char sign;
	int	digits_len;
	int	len_zeros;
	int	len_spaces;
	int	count;

    sign = 0;
	if (nbr < 0)
	{
		sign = '-';
		nbr = -(nbr);
	}
	else
	{
		if (flags.plus == 1)
			sign = '+';
		else if (flags.space == 1)
			sign = ' ';
	}
	if (flags.dot == 1 && flags.precision == 0 && nbr == 0)
		digits_len = 0;
	else
		digits_len = len_nbr(nbr, 10);
}