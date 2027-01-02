/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 06:38:07 by niro              #+#    #+#             */
/*   Updated: 2027/01/01 10:49:16 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


int	ft_print_hex(unsigned int nbr, char c)
{
	char	*str;
	int		count;

	count = 0;
	str = NULL;
	if (c == 'x')
		str = "0123456789abcdef";
	else if (c == 'X')
		str = "0123456789ABCDEF";
	if (nbr > 15)
		count += ft_print_hex(nbr / 16, c);
	c = str[nbr % 16];
	count += write(1, &c, 1);
	return (count);
}

int	manag_hash(unsigned int *nbr,t_variable *val, t_flags flags, char c)
{
	val->len_zeros = 0;
	if (flags.dot == 1 && flags.precision > val->len_digits)
		val->len_zeros = flags.precision - val->len_digits;
	val->len_space = flags.width - ((flags.hash != 0 && *nbr > 0) * 2 + val->len_zeros + val->len_digits);
	if (val->len_space < 0)
		val->len_space = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
	{
		if ((val->check = pading_space(val->len_space)) == -1)
			return (-1);
		val->count += val->check;
	}
	if (flags.hash != 0 && c == 'x' && *nbr > 0)
	{
		if ((val->check = write(1, "0x", 2)) == -1)
			return (-1);
		val->count += val->check;
	}
	else if (flags.hash != 0 && c == 'X' && *nbr > 0)
	{
		if ((val->check = write(1, "0X", 2)) == -1)
			return (-1);
		val->count += val->check;
	}
	return (1);
}

int	ft_puthex_bonus(unsigned int nbr, char c, t_flags flags, t_variable val)
{
	if (flags.dot == 1 && flags.precision == 0 && nbr == 0)
		val.len_digits = 0;
	else
		val.len_digits = len_nbr(nbr, 16);
	if (manag_hash( &nbr, &val, flags, c) == -1)
		return (-1);
	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
	{
		if ((val.check = pading_zero(val.len_space)) == -1)
			return (-1);
		val.count += val.check;
	}
	if ((val.check = pading_zero(val.len_zeros)) == -1)
		return (-1);
	val.count += val.check;
	if (val.len_digits > 0 && (val.check = ft_print_hex(nbr, c)) == -1)
		return (-1);
	val.count += val.check;
	if (flags.minus == 1)
	{
		if ((val.check = pading_space(val.len_space)) == -1)
			return (-1);
		val.count += val.check;
	}
	return (val.count);
}
