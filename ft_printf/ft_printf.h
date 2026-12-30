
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

int	ft_printf(char const *str, ...);
int ft_putchar(char c, t_flags flags);
int ft_putnbr(long nbr, t_flags flags);
int	ft_putnbr_hexa(unsigned long nbr, char up);
int ft_putadd(unsigned long add, t_flags flags);
int ft_putstr(char *str, t_flags flags);
char	**ft_split(char const *s, char c);

#endif