
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:50:41 by nodellao          #+#    #+#             */
/*   Updated: 2026/12/16 18:50:42 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	ft_manag(char c, va_list *list)
{
	if (c == 'c')
		return (ft_putchar(va_arg(*list, int)));
	else if (c == 'u')
		return (ft_putnbr(va_arg(*list, unsigned int)));
	else if ((c == 'i') || (c == 'd'))
		return (ft_putnbr(va_arg(*list, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(*list, char *)));
	else if (c == 'x' || c == 'X')
		return (ft_putnbr_hexa(va_arg(*list, unsigned int), c));
	else if (c == 'p')
		return (ft_putptr(va_arg(*list, void *)));
	else if (c == '%')
		return (ft_putchar('%'));
	else
		ft_putchar('%') + ft_putchar(c);
	return(-1);
}

int	ft_printf(char const *str, ...)
{
	va_list	vargs;
	int		len;
	int		check;

	va_start(vargs, str);
	len = 0;
	if (!str)
		return (va_end(vargs), -1);
	while (*str)
	{
		if (*str == '%')
		{
			if ((check = ft_manag(*(++str), &vargs)) == -1)
				return (-1);
			len += check;
		}
		else
		{
			if (write(1, str, 1) == -1)
				return (-1);
			len++;
		}
		str++;
	}
	return (va_end(vargs), len);
}


int main()
{
	ft_printf("[%x]", -1);;
}