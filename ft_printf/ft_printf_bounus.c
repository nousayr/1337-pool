
#include "ft_printf.h"
#include <stdio.h>

void aplic_flags(t_flags flags, int len, int len_nbr)
{
    if (flags.dot == 1)
        aplic_zero_and_poin(len, len_nbr);
}
