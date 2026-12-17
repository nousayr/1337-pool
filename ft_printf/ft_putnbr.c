
#include "ft_printf.h"
#include <stdio.h>

size_t len_nbr(long nbr)
{
    size_t len_nbr;

    len_nbr = 0;
    if (nbr <= 0)
    {
        len_nbr++;
        nbr *= -1;
    }
    while (nbr > 0)
    {
        nbr /= 10;
        len_nbr++;
    }
    return (len_nbr);
}

void ft_putnbr(int nbr)
{
    char c;
    if (nbr == -2147483648)
        write(1, "-2147483648", 11);
    else if (nbr < 0)
    {
        nbr *= -1;
        write(1, "-", 1);
        ft_putnbr(nbr);
    }
    else if (nbr > 9)
    {
        c = nbr % 10 + '0';
        ft_putnbr(nbr / 10);
        write(1, &c, 1);
    }
    else
    {
        c = nbr % 10 + '0';
        write(1, &c, 1);
    }
}

int main()
{
    write(1, "hello", 5);
}