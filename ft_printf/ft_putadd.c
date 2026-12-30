
#include "ft_printf.h"



int ft_print_add(unsigned long add)
{
    char *str;
    int count;
    char c;

	count = 0;
    str = "0123456789abcdef";
	if (add > 15)
		count += ft_print_add(add / 16);
    c = str[add % 16];
    count += write(1, &c, 1);
	return (count);
}
size_t	len_nbr(unsigned long nbr, int base)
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


int ft_mang_null(t_flags flags)
{
    int len;
    int count;
    int check;

    len = 5;
    count = 0;
    check = 0;
	if (flags.dot == 1 && flags.precision < 5)
		return (pading_space(flags.width));
    if (flags.width > len && flags.minus == 0)
        count += pading_space(flags.width - len);
    check = write(1, "(nil)", 5);
    if (check == -1)
        return (-1);
    count += check;
    if(flags.minus == 1 && flags.width > len)
        count += pading_space(flags.width - len);
    return (count);
}

int ft_putadd(unsigned long add, t_flags flags)
{
	int	degits_len;
	int	len_zeros;
	int	len_spaces;
	int	count;

    len_spaces = 0;
    len_zeros = 0;
    count = 0;
	degits_len = len_nbr(add, 16);
    if (!add)
        return (ft_mang_null(flags));
	if (flags.dot == 1 && flags.precision > degits_len)
		len_zeros = flags.precision - degits_len;
    len_spaces = (flags.width - (2 + len_zeros + degits_len));
	if (len_spaces < 0)
		len_spaces = 0;
	if (flags.minus == 0 && (flags.zero == 0 || flags.dot == 1))
		count += pading_space(len_spaces);
    count += write(1, "0x", 2);
    if (flags.minus == 0 && flags.zero == 1 && flags.dot == 0)
        count += pading_zero(len_spaces);
	count += pading_zero(len_zeros);
    count += ft_print_add(add);
	if (flags.minus == 1)
		count += pading_space(len_spaces);
	return (count);
}
