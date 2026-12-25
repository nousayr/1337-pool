
#include "ft_printf.h"

// void aplic_width_and_minus(int len, int len_nbr)
// {
//     while (len_nbr < len)
//     {
//         write(1, " ", 1);
//         len_nbr++;
//     }
// }

// void aplic_zero_and_poin(int len, int len_nbr)
// {
//     while (len_nbr < len)
//     {
//         write(1, "0", 1);
//         len_nbr++;
//     }
// }

int ft_putchar(char c, t_flags flags)
{
    int len;
    if (flags.width > 0 && flags.minus == 0)
        aplic_width_and_minus(flags.width, 1);
    len = write(1, &c, 1);
    if (flags.minus == 1)
        aplic_width_and_minus(flags.width, 1);
    return (len);
}