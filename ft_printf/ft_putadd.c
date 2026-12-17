
#include "ft_printf.h"

void print_add(unsigned long add)
{
    char *str = "0123456789abcdef";
    if (add > 0)
    {
        print_add(add / 16);
        write(1, &str[add % 16], 1);
    }
    else
        return ;
}

void print_lowerhex(int n)
{
    char *str = "0123456789abcdef";
    if (n > 0)
    {
        print_add(n / 16);
        write(1, &str[n % 16], 1);
    }
    else
        return ;
}

void print_upperhex(int n)
{
    char *str = "0123456789ABCDEF";
    if (n > 0)
    {
        print_add(n / 16);
        write(1, &str[n % 16], 1);
    }
    else
        return ;
}

#include <stdio.h>
int main()
{
    int n = 0;
    print_add((unsigned long)&n);
    write(1, "\n", 1);
    print_hex((unsigned long)&n);
}