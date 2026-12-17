
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:50:41 by nodellao          #+#    #+#             */
/*   Updated: 2026/12/16 18:50:42 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

size_t len_formats(char *str)
{
    size_t len;
    size_t i;

    i = 0;
    len = 0;
    while (str[i])
    {
        if (str[i] == '%')
        {
            if (str[i + 1] && (str[i + 1] == '%' || str[i + 1] == 'c' || str[i + 1] == 's' || \
                str[i + 1] == 'p' || str[i + 1] == 'd' || str[i + 1] == 'i' || str[i + 1] == 'u' || \
                str[i + 1] == 'X' || str[i + 1] == 'x' || str[i + 1] == '%'))
            {
                len++;
            }
        }
        i++;
    }
    return (len);
}

int ft_printf(const char *format, ...)
{
    size_t len;
    size_t i = 0;
    va_list list;
    len = len_formats(format);
    va_start(list, len);
    while (format[i])
    {
        if (format[i + 1] && format[i] == '%')
        {
            if (format[i + 1] == '%')
            {
                
            }
            
        }
        
    }
    
}

void print(int n, ...)
{
    va_list list;
    va_start(list, n);
    int i = 0;

    while (i < n)
    {
        printf("%i", va_arg(list, int));
        i++;
    }
    va_end(list);
}

int main()
{
    int *n;
    int nbr = 12;
    n = &nbr;
    printf("%x\n", *n);
}