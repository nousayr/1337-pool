/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 09:21:44 by nodellao          #+#    #+#             */
/*   Updated: 2026/12/31 15:36:12 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_is_specifier(char c)
{
	return (c == 'c' || c == 's' || c == 'p' || c == 'd'
		|| c == 'i' || c == 'u' || c == 'x' || c == 'X' || c == '%');
}

static	void	ft_parse_precision(const char **str, t_flags *flags)
{
	flags->dot = 1;
	(*str)++;
	while (**str >= '0' && **str <= '9')
	{
		flags->precision = flags->precision * 10 + (**str - '0');
		(*str)++;
	}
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
			ft_parse_precision(str, flags);
			continue ;
		}
		else
			break ;
		(*str)++;
	}
}

int	ft_manag(char c, va_list *list, t_flags *flags)
{
	t_variable val;

	val = (t_variable){0};
	if (c == 'c')
		return (ft_putchar(va_arg(*list, int), *flags, val));
	else if (c == 'u')
		return (ft_putnbr(va_arg(*list, unsigned int), *flags, val));
	else if ((c == 'i') || (c == 'd'))
		return (ft_putnbr(va_arg(*list, int), *flags, val));
	else if (c == 's')
		return (ft_putstr(va_arg(*list, char *), *flags, val));
	else if (c == 'x' || c == 'X')
		return (ft_puthex(va_arg(*list, unsigned int), c, *flags, val));
	else if (c == 'p')
		return (ft_putadd((unsigned long)va_arg(*list, void *), *flags, val));
	else if (c == '%')
		return (write(1, "%", 1));
	return (write(1, "%", 1) + write(1, &c, 1));
}

static int	ft_handle_format(const char **str, va_list *vargs)
{
	t_flags	flags;
	int		check;

	(*str)++;
	if (!**str)
		return (-1);
	flags = (t_flags){0};
	ft_parse_flags(str, &flags);
	if (!**str)
		return (-1);
	check = ft_manag(**str, vargs, &flags);
	if (check == -1)
		return (-1);
	return (check);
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
			check = ft_handle_format(&str, &vargs);
			if (check == -1)
				return (va_end(vargs), -1);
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

// int	main(void)
// {
// 	ft_printf("[%5.3s]\n", "hello");
// 	printf("[%5.3s]", "hello");
// 	return (0);
// }