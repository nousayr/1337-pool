/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niro <niro@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 06:38:07 by niro              #+#    #+#             */
/*   Updated: 2026/12/30 07:01:02 by niro             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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

int	ft_print_hex(unsigned int nbr, char c)
{
	char	*str;
	int		count;

	count = 0;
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

void	manag_hash(int *zeros, unsigned int *nbr,\
		int *digits_len, t_flags flags)
{
	if (flags.dot == 1 && flags.precision == 0 && *nbr == 0)
		*digits_len = 0;
	else
		*digits_len = len_nbr(*nbr, 16);
	*zeros = 0;
	if (flags.dot == 1 && flags.precision > *digits_len)
		*zeros = flags.precision - *digits_len;
}

int	ft_puthex(unsigned int nbr, char c, t_flags flags)
{
	int	digits;
	int	zeros;
	int	spaces;
	int	count;

	manag_hash(&zeros, &nbr, &digits, flags);
	count = 0;
	spaces = flags.width - ((flags.hash != 0 && nbr > 0) * 2 + zeros + digits);
	if (spaces < 0)
		spaces = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
		count += pading_space(spaces);
	if (flags.hash != 0 && c == 'x' && nbr > 0)
		count += write(1, "0x", 2);
	else if (flags.hash != 0 && c == 'X' && nbr > 0)
		count += write(1, "0X", 2);
	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
		count += pading_zero(spaces);
	count += pading_zero(zeros);
	if (digits > 0)
		count += ft_print_hex(nbr, c);
	if (flags.minus == 1)
		count += pading_space(spaces);
	return (count);
}
