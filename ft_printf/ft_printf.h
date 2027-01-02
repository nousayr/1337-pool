
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:51:39 by nodellao          #+#    #+#             */
/*   Updated: 2026/12/16 18:51:40 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
#include <stdlib.h>

typedef struct s_flags
{
    int minus;
    int zero;
    int dot;
    int hash;
    int space;
    int plus;
    int width;
    int precision;
}   t_flags;

typedef struct s_variabls
{
    int count;
    int check;
    char sign;
    int len_digits;
    int len_zeros;
    int len_space;
}   t_variable;

int	ft_printf(char const *str, ...);

int	ft_putchar(char c);
int	ft_putnbr(long nb);
int	ft_puthex(unsigned long nbr, char c);
int	ft_putadd(void *ptr);
int	ft_putstr(char *str1);

int ft_putchar_bonus(char c, t_flags flags, t_variable val);
int ft_putnbr_bonus(long nbr, t_flags flags, t_variable val);
int	ft_puthex_bonus(unsigned int nbr, char c, t_flags flags, t_variable val);
int ft_putadd_bonus(unsigned long add, t_flags flags, t_variable val);
int ft_putstr_bonus(char *str, t_flags flags, t_variable val);

int	pading_space(int len);
int	pading_zero(int len);
size_t	len_nbr(long nbr, int base);

#endif