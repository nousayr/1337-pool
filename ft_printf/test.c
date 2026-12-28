#include <unistd.h>
#include <stdarg.h>
#include <stdio.h>
#include "ft_printf.h"

void print_list(va_list list)
{
    printf("%u\n",list->fp_offset);
    printf("%u\n",list->gp_offset);
    printf("%p\n",list->overflow_arg_area);
    printf("%i\n",*((int *)list->overflow_arg_area));
    printf("%p\n",list->reg_save_area);
    printf("%i\n",*((int *)list->reg_save_area));
    printf("\n");
}

void ft_test(int n, ...)
{
    int i = 0;
    va_list list;
    va_start(list, n);
        print_list(list);
    while (i < 3)
    {
        printf("%i\n", va_arg(list, int));
        print_list(list);
        i++;
    }
}
// int main()
// {
//     int c = 1;
//     ft_test(c, 9, 1, 2, 3, 4, 5, 6);
// }

#include <stdio.h>
int main()
{
	printf("[%.4-3i]", 133);
}

































// #include "ft_printf.h"

// int	aplic_width_and_minus(int len)
// {
// 	int	count;

// 	count = 0;
// 	while (len > 0)
// 	{
// 		count += write(1, " ", 1);
// 		len--;
// 	}
// 	return (count);
// }

// int	aplic_zero_and_poin(int len)
// {
// 	int	count;

// 	count = 0;
// 	while (len > 0)
// 	{
// 		count += write(1, "0", 1);
// 		len--;
// 	}
// 	return (count);
// }

// static size_t	len_unbr(unsigned long nbr)
// {
// 	size_t	len;

// 	if (nbr == 0)
// 		return (1);
// 	len = 0;
// 	while (nbr > 0)
// 	{
// 		nbr /= 10;
// 		len++;
// 	}
// 	return (len);
// }

// static int	ft_print_unbr(unsigned long nbr)
// {
// 	char	c;
// 	int		count;

// 	count = 0;
// 	if (nbr > 9)
// 		count += ft_print_unbr(nbr / 10);
// 	c = (nbr % 10) + '0';
// 	count += write(1, &c, 1);
// 	return (count);
// }

// int	ft_putnbr(long nbr, t_flags flags)
// {
// 	unsigned long	u;
// 	char			sign;
// 	int				digits_len;
// 	int				zeros;
// 	int				spaces;
// 	int				count;

// 	count = 0;
// 	sign = 0;
// 	if (nbr < 0)
// 	{
// 		sign = '-';
// 		u = -(unsigned long)nbr;
// 	}
// 	else
// 	{
// 		u = (unsigned long)nbr;
// 		if (flags.plus == 1)
// 			sign = '+';
// 		else if (flags.space == 1)
// 			sign = ' ';
// 	}
// 	if (flags.dot == 1 && flags.precision == 0 && u == 0)
// 		digits_len = 0;
// 	else
// 		digits_len = len_unbr(u);
// 	zeros = 0;
// 	if (flags.dot == 1 && flags.precision > digits_len)
// 		zeros = flags.precision - digits_len;
// 	spaces = flags.width - ((sign != 0) + zeros + digits_len);
// 	if (spaces < 0)
// 		spaces = 0;
// 	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
// 		count += aplic_width_and_minus(spaces);
// 	if (sign != 0)
// 		count += write(1, &sign, 1);
// 	if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
// 		count += aplic_zero_and_poin(spaces);
// 	count += aplic_zero_and_poin(zeros);
// 	if (digits_len > 0)
// 		count += ft_print_unbr(u);
// 	if (flags.minus == 1)
// 		count += aplic_width_and_minus(spaces);
// 	return (count);
// }
