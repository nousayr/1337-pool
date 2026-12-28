
#include "ft_printf.h"


void aplic_width_and_minus(int len, int len_nbr)
{
    while (len_nbr < len)
    {
        write(1, " ", 1);
        len_nbr++;
    }
}

void aplic_zero_and_poin(int len, int len_nbr)
{
    while (len_nbr < len)
    {
        write(1, "0", 1);
        len_nbr++;
    }
}


int ft_putstr(char *str, t_flags flags)
{
    size_t len;

    len = 0;
    while (str[len])
        len++;
    if (flags.dot == 1)
        len = flags.precision;
    if (flags.width >= 1 && flags.minus == 0)
        aplic_width_and_minus(flags.width, len);
    write(1, str, len);
    if(flags.minus == 1)
        aplic_width_and_minus(flags.width, len);
    return (len);
}