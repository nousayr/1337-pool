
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


#include "ft_printf.h"
#include <stdio.h>

int	ft_is_specifier(char c)
{
	return (c == 'c' || c == 's' || c == 'p' || c == 'd'
		|| c == 'i' || c == 'u' || c == 'x' || c == 'X' || c == '%');
}

void	ft_parse_flags(const char **str, t_flags *flags)
{
	while (**str && !ft_is_specifier(**str))
	{
		if (**str == '-')
			flags->minus = 1;
		else if (**str == '+')
			flags->plus = 1;
		else if (**str == ' ')
			flags->space = 1;
		else if (**str == '#')
			flags->hash = 1;
		else if (**str == '0' && flags->dot == 0 && flags->width == 0)
			flags->zero = 1;
		else if (**str >= '0' && **str <= '9' && !flags->dot)
			flags->width = flags->width * 10 + (**str - '0');
		else if (**str == '.')
		{
			flags->dot = 1;
			flags->precision = 0;
			(*str)++;
			while (**str >= '0' && **str <= '9')
			{
				flags->precision = flags->precision * 10 + (**str - '0');
				(*str)++;
			}
			continue ;
		}
		else
			break ;
		(*str)++;
	}
}

int	ft_manag(char c, va_list *list, t_flags *flags)
{
	(void)flags;
	if (c == 'c')
		return (ft_putchar(va_arg(*list, int), *flags));
	// else if (c == 'u')
	// 	return (ft_putnbr(va_arg(*list, unsigned int)));
	// else if ((c == 'i') || (c == 'd'))
	// 	return (ft_putnbr(va_arg(*list, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(*list, char *), *flags));
	// else if (c == 'x' || c == 'X')
	// 	return (ft_putnbr_hexa(va_arg(*list, unsigned int), c));
	// else if (c == 'p')
	// 	return (ft_putptr(va_arg(*list, void *)));
	// else if (c == '%')
	// 	return (ft_putchar('%'));
	// return (ft_putchar('%') + ft_putchar(c));
}

void	print_flags(t_flags flags)
{
	printf("dot: %i\n", flags.dot);
	printf("precision: %i\n", flags.precision);
	printf("hash: %i\n", flags.hash);
	printf("minus: %i\n", flags.minus);
	printf("plus: %i\n", flags.plus);
	printf("space: %i\n", flags.space);
	printf("width: %i\n", flags.width);
	printf("zero: %i\n", flags.zero);
}

int	ft_printf(char const *str, ...)
{
	va_list	vargs;
	int		len;
	int		check;
	t_flags	flags;

	if (!str)
		return (-1);
	va_start(vargs, str);
	len = 0;
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			if (!*str)
				return (va_end(vargs), -1);
			flags = (t_flags){0};
			ft_parse_flags(&str, &flags);
			if (!*str || (check = ft_manag(*str, &vargs, &flags) == -1))
				return (va_end(vargs), -1);
			len += check;
		}
		else
		{
			if (write(1, str, 1) == -1)
				return (va_end(vargs), -1);
			len++;
		}
		str++;
	}
	return (va_end(vargs), len);
}

int	main(void)
{
	ft_printf("[%5.3s]\n", "hello");
	printf("[%5.3s]", "hello");
	return (0);
}