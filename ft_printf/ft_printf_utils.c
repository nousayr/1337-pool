
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/31 09:31:26 by issierra          #+#    #+#             */
/*   Updated: 2026/12/18 21:16:31 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putnbr(long nb)
{
	long		num;
	int			len;
	int			aux;

	len = 0;
	if (nb < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		len += 1;
		nb *= -1;
	}
	num = nb % 10 + '0';
	if (nb > 9)
	{
		aux = ft_putnbr(nb / 10);
		if (aux == -1)
			return (-1);
		len += aux;
	}
	if (ft_putchar(num) == -1)
		return (-1);
	len++;
	return (len);
}

int	ft_puthex(unsigned long nbr, char c)
{
	int		len;
	int		mod;
	char	*base;
	int		aux;

	mod = 0;
	len = 0;
	if (c == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (nbr > 15)
	{
		aux = ft_puthex((nbr / 16), c);
		if (aux == -1)
			return (-1);
		len += aux;
	}
	mod = nbr % 16;
	if (ft_putchar(base[mod]) == -1)
		return (-1);
	len += 1;
	return (len);
}

int	ft_putadd(void *ptr)
{
	int	len;
	int	aux;

	len = 0;
	aux = 0;
	if (!ptr)
		return (write(1, "(nil)", 5));
	if (ft_putstr("0x") == -1)
		return (-1);
	len += 2;
	aux = ft_puthex((unsigned long)ptr, 'x');
	if (aux == -1)
		return (-1);
	len += aux;
	return (len);
}

int	ft_putstr(char *str1)
{
	int	len;

	if (!str1)
	{
		if (ft_putstr("(null)") == -1)
			return (-1);
		return (6);
	}
	len = 0;
	while (*str1 != '\0')
	{
		if (ft_putchar(*str1) == -1)
			return (-1);
		len++;
		str1++;
	}
	return (len);
}