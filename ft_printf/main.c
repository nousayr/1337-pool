#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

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
	// if (c == 'c')
	// 	return (ft_putchar(va_arg(*list, int), *flags));
	// if (c == 'u')
	// 	return (ft_putnbr((long)va_arg(*list, unsigned int), *flags));
	// else if ((c == 'i') || (c == 'd'))
	// 	return (ft_putnbr((long)va_arg(*list, int), *flags));
	// if (c == 's')
	// 	return (ft_putstr(va_arg(*list, char *), *flags));
	// else if (c == 'x' || c == 'X')
	// 	return (ft_putnbr_hexa(va_arg(*list, unsigned int), c));
	if (c == 'p')
		return (ft_putadd((unsigned long)va_arg(*list, void *), *flags));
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

int main()
{
	int i = 0;
	i = ft_printf("[%-7.15p]\n", "hell");
	printf("[%-7.15p]\n", "hell");
}

// #include <stdio.h>
// #include <limits.h>
// #include <string.h>

// int	ft_printf(const char *format, ...);

// static void	run_case(const char *fmt, int val)
// {
// 	char	out_std[256];
// 	char	out_ft[256];
// 	int		r_std;
// 	int		r_ft;

// 	FILE *f_std = tmpfile();
// 	FILE *f_ft = tmpfile();
// 	int old_stdout = dup(1);

// 	fflush(stdout);
// 	dup2(fileno(f_std), 1);
// 	r_std = printf(fmt, val);
// 	fflush(stdout);

// 	dup2(fileno(f_ft), 1);
// 	r_ft = ft_printf(fmt, val);
// 	fflush(stdout);

// 	dup2(old_stdout, 1);
// 	close(old_stdout);

// 	rewind(f_std);
// 	rewind(f_ft);
// 	memset(out_std, 0, sizeof(out_std));
// 	memset(out_ft, 0, sizeof(out_ft));
// 	fread(out_std, 1, sizeof(out_std) - 1, f_std);
// 	fread(out_ft, 1, sizeof(out_ft) - 1, f_ft);
// 	fclose(f_std);
// 	fclose(f_ft);

// 	if (r_std != r_ft || strcmp(out_std, out_ft) != 0)
// 	{
// 		printf("FAIL | fmt=\"%s\" | val=%d\n", fmt, val);
// 		printf("  std (%d): [%s]\n", r_std, out_std);
// 		printf("  ft  (%d): [%s]\n", r_ft, out_ft);
// 	}
// }

// int	main(void)
// {
// 	const char *fmts[] = {
// 		"%i", "%+i", "% i", "%-i", "%0i",
// 		"%6i", "%-6i", "%06i", "%+6i", "% 6i",
// 		"%+06i", "% 06i", "%-+6i", "%- 6i", "%-06i",
// 		"%.0i", "%.1i", "%.3i", "%.5i",
// 		"%+.0i", "% .0i", "%-.0i", "%0.0i",
// 		"%6.0i", "%6.3i", "%6.5i", "%06.3i", "%07.5i",
// 		"%-6.3i", "%-6.5i", "%+6.3i", "% 6.3i",
// 		"%+06.3i", "% 06.3i", "%-+6.3i", "%-06.3i",
// 		"%12.8i", "%-12.8i", "%+12.8i", "% 12.8i",
// 		NULL
// 	};
// 	int vals[] = {0, 1, -1, 12, -12, 42, -42, 123456, -123456, 2147483647, -2147483648};

// 	for (int i = 0; fmts[i]; i++)
// 		for (int j = 0; j < (int)(sizeof(vals) / sizeof(vals[0])); j++)
// 			run_case(fmts[i], vals[j]);

// 	printf("Done.\n");
// 	return (0);
// }