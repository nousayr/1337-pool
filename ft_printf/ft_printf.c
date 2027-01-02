/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:21:44 by nodellao          #+#    #+#             */
/*   Updated: 2027/01/01 13:10:36 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
		return (ft_puthex(va_arg(*list, unsigned int), c));
	else if (c == 'p')
		return (ft_putadd(va_arg(*list, void *)));
	else if (c == '%')
		return (write(1, "%", 1));
	return (write(1, "%", 1) + write(1, &c, 1));
}

int	ft_printf(char const *str, ...)
{
	va_list	vargs;
	int		len;
	int		check;

	if (!str)
		return (-1);
	va_start(vargs, str);
	len = 0;
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			check = ft_manag(*str, &vargs);
			if (check == -1)
				return (-1);
			len += check;
		}
		else if (write(1, str, 1) == -1)
			return (va_end(vargs), -1);
		else
			len++;
		str++;
	}
	return (va_end(vargs), len);
}