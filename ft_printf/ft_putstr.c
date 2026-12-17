
#include "ft_printf.h"

size_t ft_putstr(char *str)
{
    size_t len;

    len = 0;
    while (str[len])
        len++;
    write(1, str, len);
    return (len);
}